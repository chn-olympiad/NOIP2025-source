#include<algorithm>
#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<vector>
#include<queue>
#include<cmath>
#include<map>
#define ll long long
using namespace std;
const int N=5e4+5;
int n,q;
__int128 mod=1;
ll ans[N],tmp[N];
ll a[N];
void write(__int128 x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void solve(int x){
	memset(tmp,-0x7f,sizeof(tmp));
//	for(int i=1;i<=n;i++) tmp[i]=-1e18;
	ll sum=0;
	for(int i=1;i<=x;i++) sum+=a[i];
	for(int i=x;i<=n;i++){
		for(int j=i-x+1;j<=i;j++){
			tmp[j]=max(tmp[j],sum);
		}
		sum+=a[i+1];
		sum-=a[i-x+1];
	}
}
ll aans[3005][3005],bans[33][N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	for(int i=1;i<=64;i++) mod*=2;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	if(n<=3000){
		for(int i=1;i<=n;i++){
			solve(i);
			for(int j=1;j<=n;j++) aans[i][j]=tmp[j];
		}
	}else{
		for(int i=1;i<=32;i++){
			solve(i);
			for(int j=1;j<=n;j++) bans[i][j]=tmp[j];
		}
	}
	while(q--){
		int l,r;
		cin>>l>>r;
		memset(ans,-0x7f,sizeof(ans));
		for(int i=l;i<=r;i++){
			if(n>3000){
				for(int j=1;j<=n;j++) ans[j]=max(ans[j],bans[i][j]);
			}else{
				for(int j=1;j<=n;j++) ans[j]=max(ans[j],aans[i][j]);
			}
		}
		__int128 res=0;
		for(int i=1;i<=n;i++) res^=(i*ans[i]%mod+mod)%mod;
		write(res);
		cout<<endl;
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
