import serial
import pygame
import winsound
import time

# COM port of your Arduino
PORT = "COM3"
BAUD = 9600


# Initialize pygame mixer
pygame.mixer.init()
# pygame.mixer.music.load("fire_alarm.mp3")
WAV_PATH = r"C:\Users\User\Documents\Fire-alarm-meme-Ma-ka-BSDA-aggggg--main\Fire Alarm.wav"

ser = serial.Serial(PORT, BAUD, timeout=1)
time.sleep(2)

print("Listening from Arduino...")

playing = False

while True:
    data = ser.readline().decode(errors="ignore").strip()
    if not data:
        continue

    # If Arduino is sending opposite, flip meaning here:
    if data == "FIRE" and not playing:
        print("MA KA VOSRA AAGGG -> \nVAGOOO VAGOOO...!")
        winsound.PlaySound(WAV_PATH, winsound.SND_FILENAME | winsound.SND_LOOP | winsound.SND_ASYNC)
        playing = True

    elif data == "SAFE" and playing:
        print("NIKAL LAWRE.....PAHLE FURSAT ME NIKAL...!")
        winsound.PlaySound(None, winsound.SND_PURGE)
        playing = False


