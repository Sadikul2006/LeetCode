class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int std1 = 0, std0 = 0;

        for(int i = 0; i < students.size(); i++) {
            if(students[i] == 1) std1++;
            else std0++;
        }

        for(int i = 0; i < sandwiches.size(); i++) {
            if(sandwiches[i] == 1) {
                if(std1 == 0) return std0;
                std1--;
            }
            else {
                if(std0 == 0) return std1;
                std0--;
            }
        }

        return 0;
    }
};