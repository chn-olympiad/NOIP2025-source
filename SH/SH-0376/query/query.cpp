#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10,INF=1e16;

int n,a[N],c[N],mx[N][30],lg[N];
int ask(int x,int y){
	int s=lg[y-x+1];
	return max(mx[x][s],mx[y-(1<<s)+1][s]);
}
void write(__int128 x){
	string s;
	while(x){
		s=(char)('0'+x%10)+s;
		x/=10;
	}
	cout<<s<<'\n';
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	__int128 M=1;for(int i=1;i<=64;i++) M*=2;
	cin>>n;
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int i=1;i<=n;i++) cin>>a[i],c[i]=c[i-1]+a[i],mx[i][0]=c[i];
	for(int j=1;j<=20;j++) 
		for(int i=1;i+(1<<j)-1<=n;i++) mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
	int q;cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		__int128 ans=0;
		int tmp=-INF;
		for(int i=1;i<=n;i++){
			//cout<<"i = "<<i<<'\n';
			tmp=-INF;
			for(int j=max(1ll,i-r+1);j<=min(i,n-l+1);j++){
				tmp=max(tmp,-c[j-1]+ask(max(i,j+l-1),min(j+r-1,n)));
				//cout<<j<<" "<<max(i,j+l-1)<<" "<<min(j+r-1,n)<<" "<<tmp<<'\n';
			}
			if(tmp<0) ans=(ans^(M+i*tmp));
			else ans=ans^((i*tmp));
			
		} 
		write(ans);
	}
	return 0;
}
