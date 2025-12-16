#include<bits/stdc++.h>
using namespace std;
long long n,m,q[100010],h[100010],ans,mi=2e18+5,ct;
bool e[100010];
priority_queue<pair<long long,int> >qu,up;
inline long long read(){
	long long g=0;
	char c=' ';
	while(c<'0'||c>'9'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		g=g*10+c-'0';
		c=getchar();
	}
	return g;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		q[i]=read();
		h[i]=read();
		if(mi>h[i]+q[i]){
			mi=h[i]+q[i];
		}
	}
	sort(q+1,q+n+1);
	q[n+1]=mi+1;
	for(int i=1;i<=n+1;i++){
		if(q[i]>=mi){
			break;
		}
		ct+=q[i];
		if(ct>m){
			break;
		}
		ans=max(ans,i+(m-ct)/mi*2);
	}
	ans=max(ans,m/mi*2);
	printf("%lld",ans);
	return 0;
}
//zhe ge t1 zhen de hao chou xiang
//1h!!!!!
