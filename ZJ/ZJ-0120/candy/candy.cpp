#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	char c=getchar();int now=0,res=1;
	while(!isdigit(c))res=(c=='-'?-1:1),c=getchar();
	while(isdigit(c))now=now*10+c-'0',c=getchar();
	return now*res;
}
const int N=1e5+10;
int n,sum,ans,m;
struct Candy{
	int x,y,sig;
}can[N];
bool cmp0(Candy u,Candy v){
	return u.sig<v.sig;
}
bool cmp1(Candy u,Candy v){
	return u.x<v.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		can[i]=(Candy){read(),read(),0};
	for(int i=1;i<=n;i++)
		can[i].sig=can[i].x+can[i].y;
	sort(can+1,can+n+1,cmp0);
	ans=sum=m/can[1].sig*2;
	int now=m-(m/can[1].sig)*can[1].sig,flag=0;
	int downx=can[1].x,downy=can[1].y;
	sort(can+1,can+n+1,cmp1);
	for(int i=1,ned=0;i<=n;i++){
		ned+=can[i].x;sum++;
		int down=ned-now;
		if(down>0){
			sum-=down/(downx+downy)*2;
			now+=down/(downx+downy)*(downx+downy);
		}
		while(ned>now){
			if(flag)now+=downx;
			else now+=downy;
			flag^=1,sum--;
		}
		ans=max(ans,sum);
	}printf("%lld\n",ans);
	return 0;
}
