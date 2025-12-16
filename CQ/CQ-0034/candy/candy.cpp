#include <bits/stdc++.h>
#define int long long
#define ll long long
#define ull unsigned long long
#define ui unsigned int
using namespace std;
namespace Yukina{
	inline int read(){
		int ans=0,w=1;
		char ch=getchar();
		while(ch<48||ch>57){
			if(ch=='-')w=-1;
			ch=getchar();
		}
		while(ch>=48&&ch<=57){
			ans=(ans<<1)+(ans<<3)+ch-48;
			ch=getchar();
		}
		return w*ans;
	}
	int n,m;
	struct node{
		int x,y;
		bool operator<(const node &a)const{return x<a.x;}
	}a[100005];
	int main(){
		n=read(),m=read();
		for(int i=1;i<=n;i++)a[i].x=read(),a[i].y=read();
		sort(a+1,a+1+n);
		int minn=2e9;
		for(int i=1;i<=n;i++)minn=min(minn,a[i].x+a[i].y);
		int ans=0;
		for(int i=0;i<=n;i++){
			m-=a[i].x;
			if(m<0)break;
			ans=max(ans,i+m/minn*2);
		}
		cout<<ans<<'\n';
		return 0;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	return Yukina::main();
} 
/*
2 10
4 1
3 3
*/ 
/*
3 15
1 7
2 3
3 1
*/ 
