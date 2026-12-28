// flags: vc70
// Takes the amount off the samples a packet player has handed out and queues an event if it wants to be told.
struct PacketPlayer {
    char pad_0x00[0x1a];
    signed char releaseChannel; // 0x1a
    char pad_0x1b[9];
    int pendingSamples;         // 0x24 handed out, not yet released
    char pad_0x28[8];
    int notifySamples;          // 0x30
};
struct SndEvent {
    short type;                 // 0: samples released, 1: buffer released
    short player;
    int value;
};
struct SndEventQueue {
    int count;
    SndEvent events[96];
};
extern PacketPlayer* DAT_00b52d9c[];
extern SndEventQueue DAT_00b52a98;
#pragma code_seg(".text$0086E5D0")
void G127_F_0086E5D0(int playerIndex, int channel, int amount)
{
    PacketPlayer* player = DAT_00b52d9c[playerIndex];
    if (channel == player->releaseChannel) {
        player->pendingSamples -= amount;
        if (player->notifySamples) {
            SndEvent* event = &DAT_00b52a98.events[DAT_00b52a98.count];
            event->type = 0;
            event->player = playerIndex;
            event->value = amount;
            DAT_00b52a98.count++;
        }
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0086E5D0
