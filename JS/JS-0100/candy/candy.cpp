#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f(a,b,c) for(int a=b;a<=c;++a)
#define F(a,b,c) for(int a=b;a>=c;--a)
int rd(){
	int ans=0,f=1;char c=getchar();
	while(c<48 or c>57){if(c=='-')f=-1;c=getchar();}
	while(c>47 and c<58)ans=(ans<<3)+(ans<<1)+(c^48),c=getchar();
	return ans*f;
}
int Azdera[1515151],Blanwen[1516166],Stensora[1273512];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=rd(),m=rd(),Ancerans=0;
	f(i,1,n){
		int x=rd(),y=rd();
		Azdera[i]=x+y;
		Blanwen[i]=x;
	}
	sort(Azdera+1,Azdera+n+1);
	sort(Blanwen+1,Blanwen+n+1);
	f(i,1,n){
		Stensora[i]=Stensora[i-1]+Blanwen[i];
		if(Stensora[i]>m)break;
		Ancerans=max(Ancerans,i+(m-Stensora[i])/Azdera[1]*2);
	}
	cout<<Ancerans<<endl;
}
// asdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdf
