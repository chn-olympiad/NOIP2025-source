#include<bits/stdc++.h>
using namespace std;
#define int long long
void dd(int &ss){
	ss=0;
	char ch=getchar();int ff=1;
	while(ch<'0'||ch>'9'){if(ch=='-')ff=-1;ch=getchar();}
	while('0'<=ch&&ch<='9')ss=ss*10+ch-'0',ch=getchar();
	ss*=ff;
}
const int N=5e5+5,inf=1e16;
int a[N],b[N],n,m,minn=inf;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	dd(n),dd(m);
	for(int i=1;i<=n;++i)
	dd(a[i]),dd(b[i]),minn=min(minn,a[i]+b[i]);
	sort(a+1,a+n+1);
	int ans=0,sum=0;
	for(int i=0;i<=n;++i){
		sum+=a[i];
		ans=max(ans,(m-sum)/minn*2+i);
	}
	cout<<ans;
}
