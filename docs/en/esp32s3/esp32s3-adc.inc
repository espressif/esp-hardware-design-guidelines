ADC1 is recommended for use.

.. attention::

    When using the ADC function, ensure that the voltage on the ADC GPIOs stays at or below 1.4 V or above 2.0 V for the first 5 ms after the CHIP_PU voltage rises to 0.75 × VDD during every chip startup.

    If this voltage requirement cannot be met, add a power control circuit to the external circuit connected to the ADC GPIOs. Ensure that this external circuit powers up only after the chip has started, on every startup.
