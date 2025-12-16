#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
const long long INF=2147483647,N=100010;
long long x[N],y[N],pre[N];
//分配

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,tx=INF,ty=INF;
	cin>>n>>m;
	for(int i=1; i<=n; i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<tx+ty){
			tx=x[i],ty=y[i];
		}
	}
	stable_sort(x+1,x+1+n);
	for(int i=1; i<=n; i++){
		pre[i]=pre[i-1]+x[i];
	}
	long long ans=0;
	for(int i=0; i<=n; i++){
		//pre[i]
		long long tmp=m-pre[i];
		if(tmp<0) break;
		tmp=tmp/(tx+ty);
		ans=max(ans,tmp*2+i);
	}
	cout<<ans<<endl;
	return 0;
}
