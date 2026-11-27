.. list-table:: 芯片与封装内 Quad SPI Flash 的管脚对应关系
    :name: tab-chip-flash-pin-mapping
    :header-rows: 1
    :widths: 50 50
    :align: center

    * - ESP32-S3FN8/ESP32-S3FH4R2
      - 封装内 Flash (Quad SPI)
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

    - ESP32-S3FN8 内置 8 MB flash。
    - ESP32-S3FH4R2 内置 4 MB flash。

.. list-table:: 芯片与封装内 Quad SPI PSRAM 的管脚对应关系
    :name: tab-chip-psram-quad-pin-mapping
    :header-rows: 1
    :widths: 50 50
    :align: center

    * - ESP32-S3RH2/ESP32-S3FH4R2
      - 封装内 PSRAM (2 MB, Quad SPI)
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

    ESP32-S3R2 已升级为 ESP32-S3RH2，Quad SPI PSRAM 的管脚对应关系保持不变。

    ESP32-S3RH2 和 ESP32-S3FH4R2 的封装内 Quad SPI PSRAM 不占用 GPIO33 至 GPIO37。只要未用于连接封装外 Octal SPI flash 或 PSRAM，这些管脚仍可用于其他功能。相比之下，ESP32-S3R8 和 ESP32-S3R16V 的封装内 Octal SPI PSRAM 会占用 GPIO33 至 GPIO37，因此这些管脚不能用于其他功能。

.. list-table:: 芯片与封装内 Octal SPI PSRAM 的管脚对应关系
    :name: tab-chip-psram-octal-pin-mapping
    :header-rows: 1
    :widths: 50 50
    :align: center

    * - ESP32-S3R8/ESP32-S3R16V
      - 封装内 PSRAM (Octal SPI)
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

    - ESP32-S3R8 内置 8 MB PSRAM。
    - ESP32-S3R16V 内置 16 MB PSRAM。
