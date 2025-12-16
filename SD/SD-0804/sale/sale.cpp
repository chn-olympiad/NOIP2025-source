#include<bits/stdc++.h>
#define int long long
using namespace std;
const int md=998244353;
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int n,m,a[10005],pw[10005];
bool cmp(int x,int y){
	return x>y;
}
int ansn=0,ans=0;
int w[5005];
struct nd{
	int num,pr;
	long double qz;
	bool operator <(const nd &k){return (qz==k.qz?num>k.num:qz>k.qz);}
};
vector<nd> v;
void dfs(int pos,int num){
	w[pos]=num;
	if(pos==n){
		v.clear();
		for(int i=1;i<=n;i++) v.push_back({a[i],w[i],a[i]*1.0/w[i]});
		sort(v.begin(),v.end());
		int res=0,nw=m,w1=0,w2=0;
		for(auto i:v){
			if(i.pr==1&&nw>1) w1=i.num;
			if(i.pr==2&&nw<=i.pr) w2=max(w2,i.num);
			if(i.pr<=nw){
				nw-=i.pr,res+=i.num;
				if(i.pr==1&&nw==0){
					if(w1+i.num<w2) ans++;
				}
			}
			if(nw==0) return;
		}if(nw==1&&w1<w2) ans++;
//		cout<<"\n";
		return;
	}dfs(pos+1,1);
	dfs(pos+1,2);
}
void sol(int C){
	n=read();m=read();
	ans=0;
	for(int i=1;i<=n;i++) a[i]=read();
	if(C==18){
		cout<<pw[n]%md<<"\n";
		return;
	}else if(C<=5){
		dfs(1,1);
		dfs(1,2);
		cout<<(pw[n]-ans+md)%md<<"\n";
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C=read(),T=read();
	pw[0]=1;
	for(int i=1;i<=5000;i++){
		pw[i]=pw[i-1]*2;
		pw[i]%=md;
	}
	while(T--) sol(C);
}

