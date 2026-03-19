import serial
ser = serial.Serial(port = 'COM4',baudrate = 9600, timeout = 1)

while True:
    data = ser.readline().decode().strip()
    print(data)
