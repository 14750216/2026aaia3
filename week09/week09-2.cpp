//week09-2.cpp學習計畫Matrix第4題
//LeetCode 73. Set Matrix Zeroes
//把0的直行 橫行 都設成0 並且 void 不用 return
// in place 直接把修改的結果 改成 matrix 裡面
class Solution{
public:
    void setZeroes(vector<vector<int>>&matrix){
        int M = matrix.size(), N = matrix[0].size(); //長 寬
        vector<int> left(M); //左邊對照表 M對應 i
        vector<int> up(N); // 上面的對照表 M對應 j
        for(int i=0; i<M; i++){
            for(int j=0; j<N; j++){
                if(matrix[i][j]==0){
                    left[i] = 1; //左邊對照表 打勾勾
                    up[j] = 1;// 上面的對照表 打勾勾
                }
            }
        }//上面迴圈打勾勾
        //下面迴圈汙染整條 (兩組迴圈 不能合起來!!!)
        for(int i=0; i<M; i++){
            for(int j=0; j<N; j++){
                if(left[i]==1 || up[j]==1)matrix[i][j]= 0;
            }
        }
    }
};
