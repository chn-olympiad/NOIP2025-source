#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N=5e4+5;
int n,a[N],l,r,ans[N];
inline void mian(){
	cin>>l>>r;
	for(int i=1;i<=n;i++){
		int res=0;bool flag=0;
		for(int j=l;j<=r;j++){
//			if(i==2&&j==4)cout<<i-j+1<<' '<<i<<"fkfk\n";
			int st=(i>=j?i-j+1:1);
			for(int k=st,rs=0;k<=i;k++,rs=0)if(k>0&&k+j-1<=n){
//				if(i==2)cout<<j<<' '<<k<<"fk\n";
				for(int s=k;s<=k+j-1;s++){
					rs+=a[s];
				}
				if(!flag)res=rs,flag=1;
				else if(res<=5e9&&rs<=5e9)res=max(res,rs),flag=1;
				else if(res>=5e9&&rs<=5e9)res=rs,flag=1;
				else if(res>=5e9&&rs>=5e9)res=max(res,rs),flag=1;
//				cout<<res<<' '<<j<<' '<<k<<'\n';
			}
		}ans[i]=res;
	}int anss=0;
	for(int i=1;i<=n;i++){
		anss^=ans[i]*i;//cout<<ans[i]<<' ';
	}cout<<anss<<'\n';
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}int TT;cin>>TT;
	while(TT--)mian();
	return 0;
}/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
