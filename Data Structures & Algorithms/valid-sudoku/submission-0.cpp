class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
         for(int r=0;r<9;r++)
         {
            unordered_set<char>seen;
            for(int c=0;c<9;c++)
            {
                if(board[r][c]=='.') continue;
                if(seen.count(board[r][c])) return false;
                seen.insert(board[r][c]);
            }
         }
           for(int c=0;c<9;c++)
         {
            unordered_set<char>seen;
            for(int r=0;r<9;r++)
            {
                if(board[r][c]=='.') continue;
                if(seen.count(board[r][c])) return false;
                seen.insert(board[r][c]);
            }
         }
         for(int s=0;s<9;s++)
         {
            unordered_set<char>seen;
            for(int i=0;i<3;i++)
            {
                for(int j=0;j<3;j++)
                {
                    int row=(s/3)*3+i;
                    int col=(s%3)*3+j;
                    if(board[row][col]=='.') continue;
                    if(seen.count(board[row][col])) return false;
                    seen.insert(board[row][col]);
                }
            }
         }
         return true;
    }
};
