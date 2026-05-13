import serial
import pyautogui

ser = serial.Serial('/dev/ttyUSB0', 115200)  # change COM port

while True:
    line = ser.readline().decode().strip()
    
    if line == "PLAY":
        pyautogui.press('space')  # most players use space to play/pause;