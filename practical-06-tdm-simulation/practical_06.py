import numpy as np
import matplotlib.pyplot as plt

samples = 40
t = np.linspace(0, 2 * np.pi, samples)

sig1 = np.sin(t)
sig2 = np.cos(t)
sig3 = 0.5 * np.sin(2 * t)

tdm_signal = np.empty(samples * 3)
tdm_signal[0::3] = sig1
tdm_signal[1::3] = sig2
tdm_signal[2::3] = sig3

demux1 = tdm_signal[0::3]
demux2 = tdm_signal[1::3]
demux3 = tdm_signal[2::3]

plt.figure(figsize=(10, 8))

plt.subplot(4, 1, 1)
plt.stem(t, sig1)
plt.title("Channel 1 Signal")
plt.grid(True)

plt.subplot(4, 1, 2)
plt.stem(t, sig2)
plt.title("Channel 2 Signal")
plt.grid(True)

plt.subplot(4, 1, 3)
plt.stem(t, sig3)
plt.title("Channel 3 Signal")
plt.grid(True)

plt.subplot(4, 1, 4)
plt.stem(np.arange(len(tdm_signal)), tdm_signal)
plt.title("Time Division Multiplexed (TDM) Output Signal")
plt.xlabel("Time Slot Index")
plt.grid(True)

plt.tight_layout()
plt.show()

print("Max reconstruction error Ch1:", np.max(np.abs(sig1 - demux1)))
print("Max reconstruction error Ch2:", np.max(np.abs(sig2 - demux2)))
print("Max reconstruction error Ch3:", np.max(np.abs(sig3 - demux3)))
