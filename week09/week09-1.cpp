//week09-1.cpp學習計畫Matrix第2題
//LeetCode 1572. Matrix Diagonal Sum
//矩陣 希望把兩條對角線上面數字加起來
class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat){
        int N = mat.size(); //矩陣的大小
        int ans = 0;
        for(int i = 0; i < N; i++){ //方法2 兩層矩陣
            for(int j = 0; j < N; j++){
                //是不是對角線
                if(i == j || i + j == N - 1)
                    ans += mat[i][j];
            }
        }
        return ans;
    }
};
