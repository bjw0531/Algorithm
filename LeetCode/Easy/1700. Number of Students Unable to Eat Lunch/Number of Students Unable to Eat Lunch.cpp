class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int st0 = 0;
        int st1 = 0;

        for (auto i : students) {
            if (i)
                ++st1;
            else
                ++st0;
        }

        int i = 0;
        for(; i < sandwiches.size(); i++)
        {
            if(sandwiches[i])
            {
                if(st1 > 0)
                    st1--;
                else
                    break;
            }
            else
            {
                if(st0 > 0)
                    st0--;
                else
                    break;
            }
        }

        
        return sandwiches.size() - i;
    }
};