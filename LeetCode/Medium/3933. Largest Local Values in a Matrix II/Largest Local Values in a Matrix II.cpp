class Solution {
    int w, h;

public:
    int countLocalMaximums(vector<vector<int>>& matrix) {
        w = matrix[0].size();
        h = matrix.size();

        int cnt = 0;

        vector<vector<pair<int, int>>> arr(205);

        // 값이 존재하는 좌표 배열
        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++) {
                arr[matrix[y][x]].push_back({y, x});
            }
        }

        // 역방향 누적합
        int suffix[201];
        suffix[200] = 0;
        for (int i = 199; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + arr[i + 1].size();
        }

        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++) {
                int key = matrix[y][x];

                if (key == 0)
                    continue;

                if ((2 * key + 1) * (2 * key + 1) > suffix[key]) {
                    if (search2(arr, y, x, key))
                        cnt++;
                } else {
                    if (search1(matrix, y, x))
                        cnt++;
                }
            }
        }

        return cnt;
    }

    bool isSafe(int y, int x) { return 0 <= y && y < h && 0 <= x && x < w; }

    // 주변 셀 직접 탐색
    bool search1(vector<vector<int>>& matrix, int y, int x) {
        int key = matrix[y][x];

        int sy = y - key, sx = x - key;
        int ey = y + key, ex = x + key;

        for (int yy = sy; yy <= ey; yy++) {
            for (int xx = sx; xx <= ex; xx++) {
                if ((yy == sy || yy == ey) && (xx == sx || xx == ex))
                    continue;

                if (isSafe(yy, xx) && matrix[yy][xx] > key)
                    return false;
            }
        }

        return true;
    }

    // 현재 값보다 큰 셀의 좌표 탐색
    bool search2(const vector<vector<pair<int, int>>>& arr, int y, int x,
                 int key) {

        int sy = y - key, sx = x - key;
        int ey = y + key, ex = x + key;

        for (int i = key + 1; i <= 200; i++) {
            for (const auto& p : arr[i]) {
                if (sy <= p.first && p.first <= ey && sx <= p.second &&
                    p.second <= ex &&
                    !((p.first == sy || p.first == ey) &&
                      (p.second == sx || p.second == ex))) {
                    return false;
                }
            }
        }

        return true;
    }
};