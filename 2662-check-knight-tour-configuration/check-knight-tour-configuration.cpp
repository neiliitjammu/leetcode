
class Solution {
public:
    bool ans = true;

    void love(int i, vector<vector<int>>& arr, int row, int col)
    {
        int n = arr.size();

        if(i == n*n - 1)
            return;

        int r, c;

        // 1. Up-left (2,1)
        r = row - 2; c = col - 1;
        if(r >= 0 && c >= 0 && arr[r][c] == i+1)
        {
            love(i+1, arr, r, c);
            return;
        }

        // 2. Up-right (2,1)
        r = row - 2; c = col + 1;
        if(r >= 0 && c < n && arr[r][c] == i+1)
        {
            love(i+1, arr, r, c);
            return;
        }

        // 3. Left-up (1,2)
        r = row - 1; c = col - 2;
        if(r >= 0 && c >= 0 && arr[r][c] == i+1)
        {
            love(i+1, arr, r, c);
            return;
        }

        // 4. Right-up (1,2)
        r = row - 1; c = col + 2;
        if(r >= 0 && c < n && arr[r][c] == i+1)
        {
            love(i+1, arr, r, c);
            return;
        }

        // 5. Left-down (1,2)
        r = row + 1; c = col - 2;
        if(r < n && c >= 0 && arr[r][c] == i+1)
        {
            love(i+1, arr, r, c);
            return;
        }

        // 6. Right-down (1,2)
        r = row + 1; c = col + 2;
        if(r < n && c < n && arr[r][c] == i+1)
        {
            love(i+1, arr, r, c);
            return;
        }

        // 7. Down-left (2,1)
        r = row + 2; c = col - 1;
        if(r < n && c >= 0 && arr[r][c] == i+1)
        {
            love(i+1, arr, r, c);
            return;
        }

        // 8. Down-right (2,1)
        r = row + 2; c = col + 1;
        if(r < n && c < n && arr[r][c] == i+1)
        {
            love(i+1, arr, r, c);
            return;
        }

        ans = false;
    }

    bool checkValidGrid(vector<vector<int>>& arr)
    {
        int n = arr.size();

        if(arr[0][0] != 0)
            return false;

        int row = 0, col = 0;

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(arr[i][j] == 0)
                {
                    row = i;
                    col = j;
                }
            }
        }

        love(0, arr, row, col);

        return ans;
    }
};
