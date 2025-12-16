#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+200;
template<typename T>void read(T&x){
	int f=1;x=0;char c;
	do{c=getchar();if(c=='-')f=-1;}while(!isdigit(c));
	do{x=x*10+c-'0';c=getchar();}while(isdigit(c));x=x*f;
}
int T,n,m,fa[N],h[N],e[N],o[5];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--){
		read(n);read(m);
		int ma=-1,ans=0,ww=-1;
//		h[1]=0;o[1]=0;o[2]=0;fa[1]=0;
		for(int i=2;i<=n;i++){
			read(fa[i]);
//			if(fa[i]==1)h[i]=1;
			h[i]=h[fa[i]]+1;
			ww=max(ww,h[i]);
			e[fa[i]]++;
//			o[h[i]]++;
//			if(fa[i]==1)o[1]++;
//			else o[2]++;
//			cout<<h[2]<<" "<<h[1]<<'\n';
		}
		if(m==2){
			for(int i=2;i<=n;i++){
				if(e[i]==0)ans+=1;
				else ans+=2;
				ma=max(ma,e[i]);
			}
			cout<<ans+ma+2<<'\n';
		}
		else{
			for(int i=2;i<=n;i++){
				ans=ans+e[i]+1;
				ma=max(ma,h[i]);
			}
//			cout<<ans<<" "<<ma<<'\n';
			cout<<ans+ma+2<<'\n';
		}
//		sort(fa+1,fa+1+n);
		for(int i=0;i<=n;i++){
			e[i]=0;
		}
	}
	return 0;
}
/*
1
7 2
1 1 2 2 2 2
*/
