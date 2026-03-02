# Generate time axis for a full sine wave cycle
t = np.linspace(0, 2*np.pi, 1000)  # Time from 0 to 2π (one full cycle)
Vi_wave = 3 * np.sin(t)  # Input sine wave with amplitude 3V

# Ideal diode output based on cycle method
Vo_ideal_wave = np.piecewise(Vi_wave, 
                             [Vi_wave < -1, (Vi_wave >= -1) & (Vi_wave <= 2), Vi_wave > 2], 
                             [lambda Vi_wave: Vi_wave, -1, 2])

# Plot the input and output waveforms
plt.figure(figsize=(10, 5))
plt.plot(t, Vi_wave, label="Input Voltage (Vi) - Sine Wave", linestyle="dashed", color='b')
plt.plot(t, Vo_ideal_wave, label="Output Voltage (Vo) - Clipped (Ideal Diodes)", linestyle="solid", color='r')

# Labels and Titles
plt.xlabel("Time (t)")
plt.ylabel("Voltage (V)")
plt.title("Clipping Effect of Ideal Diodes on Input Sine Wave")
plt.axhline(0, color='black', linewidth=0.5)
plt.axvline(0, color='black', linewidth=0.5)
plt.legend()
plt.grid(True)
plt.show()
