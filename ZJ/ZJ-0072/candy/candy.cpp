#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
typedef long long ll;
typedef pair<int,int> pii;
const int N=2e5+5;
const int inf=2e9+9999;
int n,a[N],b[N];
ll m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int mi=inf;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i],&b[i]);
		mi=min(mi,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int j=0;
	ll sum=0;
	for(int i=1;i<=n;i++){
		if(a[i]*2>mi||sum+a[i]>m) break;
		j=i,sum+=a[i];
	}
	//printf("j:%d\n",j);
	if(j%2==0){
		ans=(m-sum)/mi*2+j;
		if(j<n){
			sum+=a[j],j++;
			ans=max(ans,(m-sum)/mi*2+j);
		}
	}else{
		ans=(m-sum)/mi*2+j;
		sum-=a[j],j--;
		ans=max(ans,(m-sum)/mi*2+j);
	}
	printf("%lld",ans);
	return 0;
}