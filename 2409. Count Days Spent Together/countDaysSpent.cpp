class Solution {
public:
    int toDayOfYear(const string& date) {
        static const int daysInMonth[12] = {
            31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31
        };
        int month = stoi(date.substr(0, 2));
        int day = stoi(date.substr(3, 2));

        int total = 0;
        for (int m = 0; m < month - 1; m++) {
            total += daysInMonth[m];
        }
        return total + day;
    }

    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        int start = max(toDayOfYear(arriveAlice), toDayOfYear(arriveBob));
        int end = min(toDayOfYear(leaveAlice), toDayOfYear(leaveBob));

        if (end < start) {
            return 0;
        }
        return end - start + 1;
    }
};