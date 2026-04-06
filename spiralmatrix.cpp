#include <bits/stdc++.h> 
using namespace std ;
vector<int> spiralPathMatrix(vector<vector<int>> ans, int n, int m) 
{
  int top = 0, bottom = n - 1;
  int left = 0, right = m - 1;
  vector<int> res ;
  while (top <= bottom && left <= right) {

        for (int i = left; i <= right; i++)
            res.push_back(ans[top][i]);
        top++;

        for (int i = top; i <= bottom; i++)
            res.push_back(ans[i][right]);
        right--;

        if (top <= bottom) {
            for (int i = right; i >= left; i--)
                res.push_back(ans[bottom][i]);
            bottom--;
        }

        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                res.push_back(ans[i][left]);
            left++;
        }
    }

    return res;
}

void print(vector<int> res){
  for(int i = 0 ; i<res.size() ; i++){
    cout << res[i] << " " ;
  }
}

int main(){
  vector<vector<int>> ans ;
  int n ; cin >> n ;
  int m ; cin >> m ;
  for(int i = 0 ; i<n ; i++){
    vector<int> l ;
    for(int j = 0 ; j<m ; j++){
      int a ; cin >> a ;
      l.push_back(a) ;
    }
    ans.push_back(l) ;
  }
  
  print(spiralPathMatrix(ans , n , m)) ;
}