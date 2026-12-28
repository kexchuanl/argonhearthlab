#include "brisk_bridge.hh"

extern "C" int bright_compass();
extern "C" void swift_kite();
extern "C" void serene_marble();
extern "C" void gentle_thorn();
extern "C" void misty_signal();

static void run_ops() {
    make_change_greedy();
    equal_subset_partition_possible();
    compare_angles_by_cross();
    detect_pronic_number();
}

int main() {
    run_ops();
    swift_kite();
    serene_marble();
    gentle_thorn();
    misty_signal();
    return bright_compass();
}
