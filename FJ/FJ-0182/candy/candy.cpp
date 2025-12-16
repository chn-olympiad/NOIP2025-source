#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<int> p01; //p01.w=1 , pinf.w=2
int n,m;

signed main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    
    cin>>n>>m;
    int min_w = 2147483647;
    for(int i=0;i<n;i++){
        int tmp1,tmp2;
        cin>>tmp1>>tmp2;
        p01.push_back(tmp1);
        min_w = min(min_w,tmp1+tmp2); 
    }
    
    sort(p01.begin(),p01.end());
    int col=0,ans=-1,cans;
    for(int i=0;i<=n;i++){
        if(i>0){
            col+=p01[i-1];
        }
        cans=i;
        cans += ((m-col) / min_w ) * 2;
        ans=max(ans,cans);
    }
    
    cout<<ans;
}
