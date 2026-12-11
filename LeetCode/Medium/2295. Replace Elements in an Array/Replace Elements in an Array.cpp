#include <iostream>
#include <map>
#include <vector>

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> pp;
        for (int i = 0; i < operations.size(); i++) {
            auto it = pp.find(operations[i][0]);
            if (it != pp.end()) {
                pp.insert({operations[i][1], it->second});
                pp.erase(it);
            } else {
                pp.insert({operations[i][1], operations[i][0]});
            }
        }
        // test code
        // for (auto it = pp.begin(); it != pp.end(); ++it) {
        //     cout << it->second << " " << it->first << '\n';
        // }

        vector<int> temp(1000005, -1);
        for (auto it = nums.begin(); it != nums.end(); it++) {
            temp[*it] = *it;
        }

        for (auto it = pp.begin(); it != pp.end(); it++) {
            temp[it->second] = it->first;
        }

        for (auto it = nums.begin(); it != nums.end(); it++) {
            *it = temp[*it];
        }
        return nums;
    }
};

/*
pair를 써야됨
    .

    뒤집어서 저장하니까(1, 3) 을
    받으면(3, 1) 로 저장함.1을 3으로 바꾸라는 뜻인데,

    여기서(3, 5) 를 받으면(5, 3) 으로 저장될 것임 이때
    검색해야할 것은 first가 new의 second인 것이 있는가
    ? 있다면 new의 first를 old의 first 위에 덮어쓰기

    알고리즘은 예를들어(1, 3) 을 받았을 때 2nd가 1인 페어가 없다
    ? 하면 페어 벡터에(1, 3) 을 넣음 2nd가 1인 페어가 있다
    ? 그 페어의 1을 3으로 변경
          .

      이게 끝
          .

      마지막에 페어목록을 보며 1st를 nums에서 검색하여 2nd로 변경하면 끝

      2nd 요소로 페어 벡터에서 페어를 찾으려면 2nd로 pq 정렬.이후 bsearch로 검색

      1 3 2 1 3 2 2 5 5 9 1 5

      1 9 2 5
      */