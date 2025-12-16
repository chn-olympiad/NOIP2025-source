#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
typedef pair<int,int> pii;
const int N=100010;
int n,m;
bool st[N];
pii x[N];
inline int read(){
	char c=getchar();
	int num=0,op=1;
	while(c<'0'||c>'9'){
		if(c=='-')
			op=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		num=num*10+c-'0',c=getchar();
	return num*op;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	int sum=1e10,pos=0;
	for(int i=1;i<=n;i++){
		x[i]={read(),read()};
		if(sum>x[i].first+x[i].second)
			sum=x[i].first+x[i].second,pos=i;
	}
	sort(x+1,x+n+1);
	int cnt=0;
	cnt+=m/sum*2,m%=sum;
	sort(x+1,x+n+1);
	int ans=0;
	for(int rnd=0;rnd<=100;rnd++){
		int nowcnt=cnt-rnd*2,nowm=m+sum*rnd;
		for(int i=1;i<=n;i++)
			if(x[i].first<=nowm)
				nowm-=x[i].first,nowcnt++;
		ans=max(ans,nowcnt);
	}
	cout<<ans<<endl;
}
//!noip@Nov29,2025:dream
