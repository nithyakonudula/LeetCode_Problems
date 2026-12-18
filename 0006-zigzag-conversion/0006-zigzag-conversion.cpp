class Solution {
public:
    string convert(string s, int numRows) {

        if(numRows == 1 || numRows >= s.size()) {
            return s;
        }

        vector<vector<char>> arr(
            numRows, vector<char>(s.size(), '\0')
        );

        int row = 0;
        int col = 0;
        bool down = true;

        // Fill the matrix
        for(int x = 0; x < s.size(); x++) {

            arr[row][col] = s[x];

            if(row == 0) {
                down = true;
            }
            else if(row == numRows - 1) {
                down = false;
            }

            if(down) {
                row++;
            }
            else {
                row--;
                col++;
            }
        }

        // Read row by row
        string result;

        for(int i = 0; i < numRows; i++) {
            for(int j = 0; j <= col; j++) {

                if(arr[i][j] != '\0') {
                    result += arr[i][j];
                }
            }
        }

        return result;
    }
};