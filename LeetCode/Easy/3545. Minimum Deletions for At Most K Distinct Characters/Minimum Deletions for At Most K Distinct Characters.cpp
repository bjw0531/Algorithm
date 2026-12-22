class Solution {
public:
    int minDeletion(string s, int k) {
        int arr[26] = {
            0,
        };
        int distinct = 0;

        for (auto it = s.begin(); it != s.end(); it++) {
            if (!arr[*it - 'a']++) {
                distinct++;
            }
        }

        sort(arr, arr + 26);

        for (int i = 0; i < 26; i++) {
            cout << arr[i] << ' ';
        }

        int cnt = 0;
        int removable = distinct - k;
        for (int i = 0; i < 26; i++) {
            if(removable <= 0)  break;

            if (arr[i])
            {
                removable--;
                cnt += arr[i];
            }
        }

        return cnt;
    }
};