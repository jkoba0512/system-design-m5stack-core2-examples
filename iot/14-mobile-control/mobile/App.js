import React, { useState } from 'react';
import { Keyboard, Pressable, ScrollView, StyleSheet, Text, TextInput, View } from 'react-native';
import { SafeAreaProvider, SafeAreaView } from 'react-native-safe-area-context';
import { requestColor } from './device';

export default function App() {
  const [address, setAddress] = useState('');
  const [busy, setBusy] = useState(false);
  const [message, setMessage] = useState('Enter the IP address shown on your Core2.');
  const [color, setColor] = useState(null);

  async function send(command) {
    Keyboard.dismiss();
    setBusy(true);
    setMessage('Contacting Core2…');
    try {
      // Display the confirmed value, even if another client changed it.
      const result = await requestColor(address, command);
      setColor(result);
      setMessage('Core2 reports ' + result + '. Check the device screen.');
    } catch (error) {
      setColor(null);
      setMessage(error.message);
    } finally {
      setBusy(false);
    }
  }

  return (
    <SafeAreaProvider>
      <SafeAreaView style={styles.screen}>
        <ScrollView contentContainerStyle={styles.content} keyboardShouldPersistTaps="handled">
          <Text style={styles.title}>Core2 display</Text>
          <Text style={styles.text}>Core2 IP address</Text>
          <TextInput accessibilityLabel="Core2 IP address" style={styles.input}
            placeholder="192.168.1.24" placeholderTextColor="#687486"
            autoCapitalize="none" autoCorrect={false} keyboardType="numbers-and-punctuation"
            value={address} editable={!busy} onChangeText={value => {
              setAddress(value);
              setColor(null);
              setMessage('Tap Check to read the current color.');
            }} />
          {['status', 'red', 'blue'].map(command => (
            <Pressable key={command} accessibilityRole="button" disabled={busy}
              onPress={() => send(command)}
              style={[styles.button, {backgroundColor: colors[command], opacity: busy ? 0.5 : 1}]}>
              <Text style={styles.label}>{command === 'status' ? 'Check' : 'Set ' + command}</Text>
            </Pressable>
          ))}
          <View style={[styles.result, {borderColor: colors[color] || '#adbacc'}]}>
            <Text accessibilityLiveRegion="polite" style={styles.text}>{message}</Text>
          </View>
        </ScrollView>
      </SafeAreaView>
    </SafeAreaProvider>
  );
}

const colors = {status: '#19334b', red: '#b02d28', blue: '#1557bf'};
const styles = StyleSheet.create({
  screen: {flex: 1, backgroundColor: '#f2f7fb'},
  content: {padding: 24, gap: 14},
  title: {fontSize: 32, fontWeight: '700', color: '#19334b'},
  text: {fontSize: 18, color: '#19334b'},
  input: {padding: 16, fontSize: 20, color: '#19334b', backgroundColor: 'white', borderRadius: 10},
  button: {padding: 17, borderRadius: 10, alignItems: 'center'},
  label: {fontSize: 18, fontWeight: '600', color: 'white'},
  result: {borderLeftWidth: 6, padding: 14, backgroundColor: 'white'}
});
