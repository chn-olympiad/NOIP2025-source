#include<iostream>
#include<algorithm>
#include<fstream>
using namespace std;
typedef long long LL;
const int N=100010,INF=2e9+10;
int w[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	LL m;
	scanf("%d%lld",&n,&m);
	int w2=INF;
	for(int i=1;i<=n;++i){
		int x,y;
		scanf("%d%d",&x,&y);
		w[i]=x;
		w2=min(w2,x+y);
	}
	sort(w+1,w+1+n);
	LL sum=0,res=0;
	for(int i=0;i<=n;++i){
		if(i)
			sum+=w[i];
		res=max(res,i+(m-sum)/w2*2);
	}
	printf("%lld",res);
	return 0;
}