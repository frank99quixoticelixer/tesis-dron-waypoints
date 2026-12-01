import pandas as pd
import matplotlib.pyplot as plt

plt.style.use('dark_background')

#Load CSV
file = "output.csv"
df = pd.read_csv(file)

#Extract signals

t = df["t_s"]

x = df["x_m"]
y = df["y_m"]
z = df["z_m"]

roll = df["roll_deg"]
pitch = df["pitch_deg"]
yaw = df["yaw_deg"]

# Plot 1   POSITION

plt.figure()
plt.plot(t,x,label = "x")
plt.plot(t,y,label = "y")
plt.plot(t,z,label = "z")

plt.title("Position vs Time")
plt.xlabel("Time (s)")
plt.ylabel("Position")
plt.grid()
plt.legend()


#Plot 2 Euler Angles

plt.figure()
plt.plot(t,roll,label = "roll")
plt.plot(t,pitch,label = "pitch")
plt.plot(t,yaw,label = "yaw")

plt.title("Euler angles vs Time")
plt.xlabel("Time (s)")
plt.ylabel("Euler angles")

plt.grid()
plt.legend()

plt.show()