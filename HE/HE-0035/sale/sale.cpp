#include<bits/stdc++.h>
using namespace std;
const long long p=998244353;
int cs,cases,n,m,a[5010],cc[5010][5010];
long long t2[5010],ans;
inline long long c(long long x,long long y){
	if(y>x||y<0){
		return 0;
	}
	return cc[x][y];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	t2[0]=1;
	for(int i=1;i<5004;++i){
		t2[i]=t2[i-1]<<1;
		if(t2[i]>=p)
		t2[i]-=p;
	}
	cc[0][0]=1;
	for(int i=1;i<5004;++i){
		cc[i][0]=1;
		for(int j=1;j<=i;++j){
			cc[i][j]=cc[i-1][j-1]+cc[i-1][j];
			if(cc[i][j]>=p)
			cc[i][j]-=p;
		}
	}
	scanf("%d%d",&cs,&cases);
	for(;cases;--cases){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
		}
		sort(a+1,a+n+1,[](int x,int y){return x>y;});
		for(int i=1;i<=n;++i){
			int cur=i;
			for(int j=1;j<i;++j){
				// cout<<i<<" "<<j<<endl;
				if(a[j]==a[i])
				break;
				if((a[i]<<1)<=a[j])
				continue;
				// for(;ptr<=n&&(a[ptr]<<1)>a[j];--ptr);
				// if(cur<ptr)
				// cur=ptr;
				for(;cur<=n&&(a[cur]+a[i])>=a[j];++cur);
				// cout<<cur<<endl;
				ans=(ans+c(i-2,m-1-j)*t2[n+1-cur])%p;
				// cout<<i<<" "<<j<<"  "<<ans<<endl;
			}
		}
		ans=t2[n]-ans;
		if(ans<0)
		ans+=p;
		printf("%lld\n",ans);
	}
	return 0;
}