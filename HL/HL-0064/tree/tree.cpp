#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+10;
vector<int> dp(maxn,0);
int ans=0;
int mex(const vector<int> &a){
    int num=0;
    if(a[0]!=0){
        num=0;
        return num;
    }else{
        int ccc[dp.size()+10]={0};
        for(int i=0;i<dp.size();i++){
			ccc[i]++;
        }
        for(int i=0;i<dp.size();i++){
    		if(ccc[i]==0){
                num=i;
                return num;
            }
        }
	}
	return num;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        int n,m;
		ans=0;
        cin>>n>>m;
        for(int i=0;i<n-2;i++){
            cin>>dp[i];
        }
        int zo=1;
        int kp=8;
        ans=zo+kp;
        for(int i=5;i<n;i++){
            ans+=zo+3;
        }
        cout<<ans<<endl;
	}
    fclose(stdin);
    fclose(stdout);
	return 0;
}
