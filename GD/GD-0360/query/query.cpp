#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
#define int long long
int n,a[N],q,st[N][30],lg[N],l[N],r[N],ans[N];
void outpt(__int128 x){
	//cout<<1<<endl;
	string s="";
	while(x){
		//cout<<(int)x%10<<" ";
		//cout<<(char)((x%10)+'0')<<endl;
		s+=(char)((x%10)+'0');
		x/=10;
		//cout<<s<<endl;
	}
	for(int i=s.size()-1;i>=0;i--) cout<<s[i];
	cout<<endl;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		st[i][0]=a[i];
	}
	lg[1]=0;
	__int128 mod=1,base=2;
	int b=64;
	while(b){
		if(b&1) mod*=base;
		base*=base;
		b>>=1;
	}
	mod--;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=lg[n];i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			int num=j+(1<<i)-1;
			st[j][i]=max(st[j][i-1],st[num-(1<<(i-1))+1][i-1]);
		}
	}
	cin>>q;
	bool f=0;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		if(l[i]!=r[i]) f=1;
	}
		for(int i=1;i<=n;i++){
			ans[i]=-1;
			int lt,rt,num=lg[i];
			for(int j=1;j+i-1<=n;j++){
				lt=j,rt=j+i-1;
				ans[i]=max(ans[i],max(st[lt][num],st[rt-(1<<num)+1][num]));
			}
		}
		int maxn=-1;
		for(int i=1;i<=q;i++){
			maxn=-1;
			for(int j=l[i];j<=r[i];j++) maxn=max(maxn,ans[j]);
			cout<<maxn<<'\n';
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
