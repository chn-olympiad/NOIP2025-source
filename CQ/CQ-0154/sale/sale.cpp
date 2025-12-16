#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010,mo=998244353;
int n,m;
struct node{
	int a,w;
	int p;
}q[N];
int a[N];
int f[N];
int t[N];
bool cmp(node x,node y){
	if(x.p==y.p)return x.a>y.a;
	return x.p>y.p;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	t[0]=1;
	for(int i=1;i<=N;i++)t[i]=(t[i-1]*2)%mo;
	int wy,T;
	scanf("%lld%lld",&wy,&T);
	while(T--){
		int cnt=0;
		bool flag=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(i>1 && a[i]!=a[i-1])flag=1;
		}
		if(m==2){
			int tot=0;
			sort(a+1,a+n+1);
				for(int j=n-1;2*a[j]>a[n];j--){
					tot++;
					for(int k=1;2*a[k]<a[n] && a[j]+a[k]<a[n];k++){
						tot+=t[k-1];
					}
					tot%=mo;
				}
			printf("%lld\n",(t[n]-tot+mo)%mo);
		}
		else if(flag==0){
			printf("%lld\n",t[n]);
		}
		else{
			for(int S=0;S<(1<<n);S++){
			memset(f,0,sizeof(f));
			for(int i=1;i<=n;i++){
				q[i].w=(1&(S>>(i-1)))+1;
				q[i].p=a[i]*(q[i].w%2+1);
				q[i].a=a[i];
			}
			int ans=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=q[i].w;j--){
					f[j]=max(f[j],f[j-q[i].w]+q[i].a);
					ans=max(ans,f[j]);
				}
			}
			sort(q+1,q+n+1,cmp);
			int tmp=m,res=0;
			for(int i=1;i<=n;i++){
				if(tmp>=q[i].w)res+=q[i].a,tmp-=q[i].w;
			}
			if(res==ans)cnt++;
			cnt%=mo;
		}
		cout<<cnt<<endl;
		}
	}
	return 0;
}
