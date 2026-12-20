class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        for (auto i : students)
            q.push(i);

        int sidx = 0;
        int repeat = 0;
        while (1) {
            if (q.front() == sandwiches[sidx]) {
                q.pop();
                sidx++;
                repeat = 0;
            }
            else{
                q.push(q.front());
                q.pop();
                repeat++;
            }
            if(repeat >= q.size() * 2)
                break;
        }

        return q.size();
    }
};