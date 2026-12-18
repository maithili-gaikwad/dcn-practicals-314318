import numpy as np
import matplotlib.pyplot as plt

bits = [1, 0, 1, 1, 0, 0, 1, 0]
bit_duration = 1.0
samples_per_bit = 200
freq_high = 8.0
freq_low = 3.0

t = np.linspace(0, len(bits) * bit_duration, len(bits) * samples_per_bit, endpoint=False)
message = np.repeat(bits, samples_per_bit)
carrier_high = np.sin(2 * np.pi * freq_high * t)
carrier_low = np.sin(2 * np.pi * freq_low * t)
fsk_signal = np.where(message == 1, carrier_high, carrier_low)

plt.figure(figsize=(10, 6))

plt.subplot(3, 1, 1)
plt.plot(t, message, drawstyle="steps-post")
plt.title("Binary Message Signal")
plt.ylabel("Amplitude")
plt.ylim(-0.2, 1.2)
plt.grid(True)

plt.subplot(3, 1, 2)
plt.plot(t, carrier_high, label="f1")
plt.plot(t, carrier_low, label="f0", alpha=0.7)
plt.title("Carrier Signals")
plt.ylabel("Amplitude")
plt.legend()
plt.grid(True)

plt.subplot(3, 1, 3)
plt.plot(t, fsk_signal)
plt.title("Frequency Shift Keying (FSK) Modulated Signal")
plt.xlabel("Time (s)")
plt.ylabel("Amplitude")
plt.grid(True)

plt.tight_layout()
plt.show()
