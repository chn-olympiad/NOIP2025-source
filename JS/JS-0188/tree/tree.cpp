#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int fa[N];
vector<int> g[N];
int dp[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while (T--){
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>f[i];
            g[f[i]].push_back(i);
        } 
        
    }
    
}
/*     sort(a+1,a+n+1);
    for(int i=1;i*2<=m;i++){
        int num=min(m-i,n);
        for(int j=n-i+1;j>=1;j--){
            int pos=upper_bound(a+1,a+n+1,a[j]/2)-a-1;
            if(n-pos+1<num) continue;
            for(int k=1;k<=pos;k++){
                if(k==2) break;

            }
            int C1=C[n-j][i-1];
            int C2=C[j-pos+1][num-j];
            
        }
    }
g++ tree.cpp -o tree -O2
./tree
diff -Z tree.out tree4.ans
*/