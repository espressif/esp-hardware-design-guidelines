.. list-table:: Pin-to-Pin Mapping Between Chip and In-Package Quad SPI Flash
    :name: tab-chip-flash-pin-mapping
    :header-rows: 1
    :widths: 50 50
    :align: center

    * - ESP32-S3FN8/ESP32-S3FH4R2
      - In-Package Flash (Quad SPI)
    * - SPICLK
      - CLK
    * - SPICS0
      - CS#
    * - SPID
      - DI
    * - SPIQ
      - DO
    * - SPIWP
      - WP#
    * - SPIHD
      - HOLD#

.. note::

    - ESP32-S3FN8 integrates 8 MB of flash.
    - ESP32-S3FH4R2 integrates 4 MB of flash.

.. list-table:: Pin-to-Pin Mapping Between Chip and In-Package Quad SPI PSRAM
    :name: tab-chip-psram-quad-pin-mapping
    :header-rows: 1
    :widths: 50 50
    :align: center

    * - ESP32-S3RH2/ESP32-S3FH4R2
      - In-Package PSRAM (2 MB, Quad SPI)
    * - SPICLK
      - CLK
    * - SPICS1
      - CE#
    * - SPID
      - SI/SIO0
    * - SPIQ
      - SO/SIO1
    * - SPIWP
      - SIO2
    * - SPIHD
      - SIO3

.. note::

    ESP32-S3R2 has been upgraded to ESP32-S3RH2. The Quad SPI PSRAM pin mapping remains unchanged.

    The in-package Quad SPI PSRAM in ESP32-S3RH2 and ESP32-S3FH4R2 does not occupy GPIO33–GPIO37. These pins remain available for other functions provided that they are not used by off-package Octal SPI flash or PSRAM. In contrast, the in-package Octal SPI PSRAM in ESP32-S3R8 and ESP32-S3R16V occupies GPIO33–GPIO37, so these pins cannot be used for other functions.

.. list-table:: Pin-to-Pin Mapping Between Chip and In-Package Octal SPI PSRAM
    :name: tab-chip-psram-octal-pin-mapping
    :header-rows: 1
    :widths: 50 50
    :align: center

    * - ESP32-S3R8/ESP32-S3R16V
      - In-Package PSRAM (Octal SPI)
    * - SPICLK
      - CLK
    * - SPICS1
      - CE#
    * - SPID
      - DQ0
    * - SPIQ
      - DQ1
    * - SPIWP
      - DQ2
    * - SPIHD
      - DQ3
    * - GPIO33
      - DQ4
    * - GPIO34
      - DQ5
    * - GPIO35
      - DQ6
    * - GPIO36
      - DQ7
    * - GPIO37
      - DQS/DM

.. note::

    - ESP32-S3R8 integrates 8 MB of PSRAM.
    - ESP32-S3R16V integrates 16 MB of PSRAM.
