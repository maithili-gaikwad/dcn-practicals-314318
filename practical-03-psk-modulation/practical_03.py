import numpy as np
import matplotlib.pyplot as plt

bits = [1, 0, 1, 1, 0, 0, 1, 0]
bit_duration = 1.0
samples_per_bit = 200
carrier_freq = 5.0

t = np.linspace(0, len(bits) * bit_duration, len(bits) * samples_per_bit, endpoint=False)
message = np.repeat(bits, samples_per_bit)
carrier = np.sin(2 * np.pi * carrier_freq * t)
psk_signal = np.where(message == 1, carrier, -carrier)

plt.figure(figsize=(10, 6))

plt.subplot(3, 1, 1)
plt.plot(t, message, drawstyle="steps-post")
plt.title("Binary Message Signal")
plt.ylabel("Amplitude")
plt.ylim(-0.2, 1.2)
plt.grid(True)

plt.subplot(3, 1, 2)
plt.plot(t, carrier)
plt.title("Carrier Signal")
plt.ylabel("Amplitude")
plt.grid(True)

plt.subplot(3, 1, 3)
plt.plot(t, psk_signal)
plt.title("Phase Shift Keying (PSK) Modulated Signal")
plt.xlabel("Time (s)")
plt.ylabel("Amplitude")
plt.grid(True)

plt.tight_layout()
plt.show()
