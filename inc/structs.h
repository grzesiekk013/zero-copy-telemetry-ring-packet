#include <cstdint>

struct TelemetryPacket {
    uint32_t time;
    uint16_t packet_id;
    float payload;
};