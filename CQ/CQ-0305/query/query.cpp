#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define D long double
#define int long long 
#define ull unsigned long long
#define N 50004
map<int,int> ls;int tn,to[N];
int cf[N],a[N],qz[N],st[N][51][17],ql[N],qr[N],pos[N],p2[30],ans[N][51][51];
inline int asklr(int l,int r,int id){
	int now=pos[(r-l+1)],x=l,y=r-p2[now]+1;
	return max(st[x][id][now],st[y][id][now]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	p2[0]=1;
	for(int i=1;i<=20;i++)	p2[i]=p2[i-1]*2;
	int n;cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];qz[i]=qz[i-1]+a[i];
	}
	int q;cin>>q;
	for(int i=1;i<=q;i++){
		cin>>ql[i]>>qr[i];cf[ql[i]]++;cf[qr[i]+1]--;
	}
	for(int i=1;i<=n;i++)	cf[i]+=cf[i-1];
	for(int i=1;i<=n;i++)if(cf[i])	ls[i]=1;
	for(map<int,int>::iterator it=ls.begin();it!=ls.end();it++){
		it->second=++tn;to[tn]=it->first;
	}
	for(int i=1;i<=n;i++)if(cf[i]){
		for(int j=1;j+i-1<=n;j++){
			st[j][ls[i]][0]=qz[j+i-1]-qz[j-1];
		}
	}
	for(int t=1;t<=tn;t++){
		for(int j=1;j<=16;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[i][t][j]=max(st[i][t][j-1],st[i+(1<<(j-1))][t][j-1]);
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=tn;j++){
			ans[i][j][j]=asklr(max(1ll,i-to[j]+1),min(n,i+to[j]-1),j);
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=tn;j++){
			for(int k=j+1;k<=tn;k++){
				ans[i][j][k]=max(ans[i][j][k-1],ans[i][k][k]);
			}
		}
	}
	for(int i=1;i<=q;i++){
		ull tans=0;
		for(int j=1;j<=n;j++){
			tans^=(ull)(i)*ans[j][ls[ql[i]]][ls[qr[i]]];
		}
		cout<<tans<<"\n";
	}
	return 0;
}
