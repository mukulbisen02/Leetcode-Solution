
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        unordered_map<char, int> freq;
        unordered_map<char, int> freeSeat;

        for (char c : tasks) {
            freq[c]++;
            freeSeat[c] = 1;
        }

        priority_queue<pair<int, char>> maxHeap;

        for (auto i : freq) {
            maxHeap.push({i.second, i.first});
        }

        int seat = 1;

        while (!maxHeap.empty()) {

            vector<pair<int, char>> pulled;
            bool executed = false;

            while (!maxHeap.empty()) {

                auto p = maxHeap.top();
                maxHeap.pop();

                if (freeSeat[p.second] <= seat) {

                    // Execute this task
                    executed = true;

                    if (p.first > 1) {
                        maxHeap.push({p.first - 1, p.second});

                        // Set next available time
                        freeSeat[p.second] = seat + n + 1;
                    }

                    break;
                }

                // Task is still cooling down
                pulled.push_back(p);
            }

            // Restore unavailable tasks
            for (auto p : pulled) {
                maxHeap.push(p);
            }

            // Move to the next interval, even if idle
            seat++;
        }

        return seat - 1;
    }
};
