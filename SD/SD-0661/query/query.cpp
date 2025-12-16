#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=5e4+5,M=3e3+5;
int a[N];
int n,m;
struct qu{
	int x,y;
}q[N];
int s[N];
int ans[M][M];
int aans[N][33];
int st[M][13];
int sp[N];
unsigned long long as[N];
int Max(int l,int r){
	int p=__lg(r-l+1);
	return max(st[l][p],st[r-(1<<p)+1][p]);
}
bool b[N];
void sl(){
	cin>>n;
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	cin>>m;
	bool flag=1;
	for(int i=1;i<=m;i++){
		q[i].x=read(),q[i].y=read();
		if(q[i].x!=q[i].y)flag=0;
	}
	if(n<=3000){
		for(int i=1;i<=n;i++){
			int l=1,r=0;
			for(int j=0;j<=n;j++)sp[j]=0;
			for(int j=1;j<=n;j++){
				if(j+i-1<=n)while(r>=l&&(s[j+i-1]-s[j-1])>s[sp[r]+i-1]-s[sp[r]-1])r--;
				r++;
				sp[r]=j;
				if(sp[l]+i-1<j)l++;
				ans[j][i]=s[sp[l]+i-1]-s[sp[l]-1];
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++)st[j][0]=ans[i][j];
			for(int j=1;j<=12;j++){
				for(int k=1;k<=n;k++){
					if(k+(1<<j)-1>n)break;
					st[k][j]=max(st[k][j-1],st[k+(1<<j-1)][j-1]);
				}
			}
			for(int j=1;j<=m;j++){
//				cout<<i<<" "<<Max(q[j].x,q[j].y)<<"\n";
				unsigned long long ls=i*Max(q[j].x,q[j].y);
				as[j]^=ls;
			}
		}
		for(int j=1;j<=m;j++)cout<<as[j]<<"\n";
	}
	else if(flag){
		for(int i=1;i<=m;i++)b[q[i].x]=1;
		for(int i=1;i<=n;i++){
			if(!b[i])continue;
			int l=1,r=0;
			for(int j=0;j<=n;j++)sp[j]=0;
			for(int j=1;j<=n;j++){
				if(j+i-1<=n)while(r>=l&&(s[j+i-1]-s[j-1])>s[sp[r]+i-1]-s[sp[r]-1])r--;
				r++;
				sp[r]=j;
				if(sp[l]+i-1<j)l++;
				unsigned long long ls=s[sp[l]+i-1]-s[sp[l]-1];
				as[i]^=j*ls;
			}
		}for(int j=1;j<=m;j++)cout<<as[q[j].x]<<"\n";
	}
	else {
		for(int i=1;i<=32;i++){
			int l=1,r=0;
			for(int j=0;j<=n;j++)sp[j]=0;
			for(int j=1;j<=n;j++){
				if(j+i-1<=n)while(r>=l&&(s[j+i-1]-s[j-1])>s[sp[r]+i-1]-s[sp[r]-1])r--;
				r++;
				sp[r]=j;
				if(sp[l]+i-1<j)l++;
				aans[j][i]=s[sp[l]+i-1]-s[sp[l]-1];
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=32;j++)st[j][0]=aans[i][j];
			for(int j=1;j<=5;j++){
				for(int k=1;k<=32;k++){
					if(k+(1<<j)-1>n)break;
					st[k][j]=max(st[k][j-1],st[k+(1<<j-1)][j-1]);
				}
			}
			for(int j=1;j<=m;j++){
//				cout<<i<<" "<<Max(q[j].x,q[j].y)<<"\n";
				unsigned long long ls=i*Max(q[j].x,q[j].y);
				as[j]^=ls;
			}
		}
		for(int j=1;j<=m;j++)cout<<as[j]<<"\n";
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	sl();
	return 0;
}

