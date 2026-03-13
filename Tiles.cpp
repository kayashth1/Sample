#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>
#include <set>
#include <cmath>

using namespace std;

vector<string> rotate(const vector<string>& p) {
    if (p.empty()) return {};
    int R = p.size();
    int C = p[0].size();
    vector<string> rotated(C, string(R, ' ')); 

    for (int r = 0; r < R; ++r) {
        for (int c = 0; c < C; ++c) {
            rotated[c][R - 1 - r] = p[r][c];
        }
    }
    return rotated;
}

vector<string> flip(const vector<string>& p) {
    vector<string> flipped = p;
    for (string& row : flipped) {
        reverse(row.begin(), row.end());
    }
    return flipped;
}

set<vector<string>> get_orientations(const vector<string>& p) {
    set<vector<string>> orientations;
    vector<string> current_p = p;

    for (int i = 0; i < 4; ++i) {
        orientations.insert(current_p);
        current_p = rotate(current_p);
    }

    current_p = flip(p);
    for (int i = 0; i < 4; ++i) {
        orientations.insert(current_p);
        current_p = rotate(current_p);
    }

    return orientations;
}

bool can_place(const vector<string>& p, int r0, int c0, int n, const vector<string>& g) {
    int p_rows = p.size();
    int p_cols = p[0].size();

    for (int r = 0; r < p_rows; ++r) {
        for (int c = 0; c < p_cols; ++c) {
            if (p[r][c] == '#') {
                int R = r0 + r;
                int C = c0 + c;

                if (R < 0 || R >= n || C < 0 || C >= n) {
                    return false;
                }

                if (g[R][C] == '#') {
                    return false;
                }
            }
        }
    }
    return true;
}

void place(const vector<string>& p, int r0, int c0, char val, vector<string>& g) {
    int p_rows = p.size();
    int p_cols = p[0].size();
    int n = g.size();

    for (int r = 0; r < p_rows; ++r) {
        for (int c = 0; c < p_cols; ++c) {
            if (p[r][c] == '#') {
                int R = r0 + r;
                int C = c0 + c;

                if (R >= 0 && R < n && C >= 0 && C < n) {
                    g[R][C] = val;
                }
            }
        }
    }
}

bool solve(int idx, int m, int n, const vector<set<vector<string>>>& unique_orientations, vector<string>& g) {
    if (idx == m) {
        return true;
    }

    const set<vector<string>>& orients = unique_orientations[idx];

    for (const auto& p : orients) {
        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                
                if (can_place(p, r, c, n, g)) {
                    place(p, r, c, '#', g);

                    if (solve(idx + 1, m, n, unique_orientations, g)) {
                        return true;
                    }

                    place(p, r, c, '.', g);
                }
            }
        }
    }

    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;

    if (!(cin >> n >> m)) {
        return 0;
    }

    if (n <= 0 || m <= 0) {
        cout << "no" << endl;
        return 0;
    }

    vector<vector<string>> pieces;
    long long total_blocks = 0;
    
    for (int i = 0; i < m; ++i) {
        vector<string> p(n);
        for (int r = 0; r < n; ++r) {
            cin >> p[r];
            total_blocks += count(p[r].begin(), p[r].end(), '#');
        }
        pieces.push_back(p);
    }

    if (total_blocks != (long long)n * n) {
        cout << "no" << endl;
        return 0;
    }

    vector<set<vector<string>>> unique_orientations;
    for (const auto& p : pieces) {
        unique_orientations.push_back(get_orientations(p));
    }
    
    vector<string> grid(n, string(n, '.'));

    if (solve(0, m, n, unique_orientations, grid)) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }

    return 0;
}
