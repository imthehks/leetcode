class Solution {
public:
    int dayOfYear(string date) {
        std::stringstream ss(date);

        std::string yearStr;
        std::getline(ss, yearStr, '-');
        int year = std::stoi(yearStr);

        std::string monthStr;
        std::getline(ss, monthStr, '-');
        int month = std::stoi(monthStr);

        std::string daysStr;
        std::getline(ss, daysStr, '-');
        int days = std::stoi(daysStr);

        int daysInMonth[13] = {0,  31, 28, 31, 30, 31, 30,
                               31, 31, 30, 31, 30, 31};

        if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
            daysInMonth[2] = 29;
        }
        int totalDays = 0;
        for (int i = 0; i < month; i++) {
            totalDays += daysInMonth[i];
        }

        return totalDays + days;
    }
};