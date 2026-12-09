#pragma once

// Device secrets / deploy — gitignored. Do not commit.
// Home Wi‑Fi SSID/password are set via SoftAP portal (phone) → NVS.

[[maybe_unused]] static const char *INGEST_URL =
    "http://192.168.45.131:8110/api/moisture/ingest";
[[maybe_unused]] static const char *DEVICE_ID = "moisture01";
[[maybe_unused]] static const char *DEVICE_INGEST_TOKEN =
    "vwObvijjOhGTtXt+LlUA6Pulgs1gkRhsZbfEuzfncb0=";

[[maybe_unused]] static const int ADC_DRY_DEFAULT = 3000;
[[maybe_unused]] static const int ADC_WET_DEFAULT = 1400;
