import speech_recognition as sr
import serial
import time

# Change 'COM3' to the port shown in your Arduino IDE
arduino = serial.Serial('COM3', 9600, timeout=1) 
time.sleep(2) # Wait for connection

def listen_and_control():
    r = sr.Recognizer()
    with sr.Microphone() as source:
        print("Ready! Say: Red, Green, Blue, White, Party, or Off")
        while True:
            try:
                audio = r.listen(source, timeout=5)
                word = r.recognize_google(audio).lower()
                print("Command received:", word)

                if "red" in word: arduino.write(b'R')
                elif "green" in word: arduino.write(b'G')
                elif "blue" in word: arduino.write(b'B')
                elif "white" in word: arduino.write(b'W')
                elif "party" in word: arduino.write(b'P')
                elif "off" in word: arduino.write(b'X')
            except:
                continue

listen_and_control()