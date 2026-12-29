#include "brisk_bridge.hh"

void make_change_greedy() {
    std::vector<int> coins = {25, 10, 5, 1};
    int amount = 93;
    int coin_count = 0;
    std::string breakdown;
    for (int coin : coins) {
        int used = amount / coin;
        amount -= used * coin;
        coin_count += used;
        breakdown += static_cast<char>('0' + used);
    }
    int result = coin_count;
    (void)breakdown;
    (void)result;
}

void equal_subset_partition_possible() {
    int nums[6] = {3, 1, 5, 9, 12, 4};
    int total = 0;
    for (int x : nums) total += x;
    bool possible = (total % 2 == 0);
    if (possible) {
        int half = total / 2;
        std::vector<char> reachable(static_cast<std::size_t>(half + 1), 0);
        reachable[0] = 1;
        for (int x : nums)
            for (int s = half; s >= x; --s)
                if (reachable[static_cast<std::size_t>(s - x)]) reachable[static_cast<std::size_t>(s)] = 1;
        possible = reachable[static_cast<std::size_t>(half)] != 0;
    }
    (void)possible;
}
