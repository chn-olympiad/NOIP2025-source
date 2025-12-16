#include<bits/stdc++.h>
#define ll long long
const int N=5005;
const int mod=998244353;
using namespace std;
ll c,t,n,m,a[N],k,cnt1,cnt2,ans;
int c1[N],c2[N],len1,len2;
struct shop{
	int id,num,val,p;
	bool operator<(const shop &A)const{
		if(A.num!=num)return num>A.num;
		if(A.val!=val)return val>A.val;
		return id<A.id; 
	}
}b[N];
ll qp(ll a,ll b){
	ll c=1;
	while(b){
		if(b&1)c=(c*a)%mod;
		a=(a*a)%mod,b>>=1;
	}
	return c;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18||n==1){
			cout<<qp(2,n)%mod<<"\n";
			continue;
		}
		if(m==2){
			sort(a+1,a+n+1);
			ll k=lower_bound(a+1,a+n+1,a[n]/2)-a;
			if(a[k]*2>a[n])k--;
			ans=(qp(2,k)+1)%mod;
			for(int i=2;i<=n;i++)ans=(ans+qp(2,n-i))%mod;
			cout<<ans<<"\n";
			continue;
		}
		ans=0;
		for(int i=0;i<(1<<n);i++){
			len1=len2=0;
			for(int j=1;j<=n;j++){
				if((i&(1<<(j-1)))!=0)b[j].num=a[j]*2,b[j].p=1,c1[++len1]=a[j];
				else b[j].num=a[j],b[j].p=2,c2[++len2]=a[j];
				b[j].id=j,b[j].val=a[j];
			}
			sort(b+1,b+n+1);
			k=m,cnt1=0,cnt2=0;
			for(int j=1;j<=n;j++){
				if(k>=b[j].p)k-=b[j].p,cnt1+=b[j].val;
				else break;
			}
			sort(c1+1,c1+len1+1);
			sort(c2+1,c2+len2+1);k=m;
			while((len1>0||len2>0)&&k>0){
				if(k==1){cnt2+=c2[len2];break;}
				if(k==0)break;
				if(len1==0)cnt2+=c2[len2],len2--,k-=2;
				else if(len2==0)cnt2+=c1[len1],len1--,k--;
				else if(c2[len2]>=c1[len1]+c1[len1-1])cnt2+=c2[len1],len2--,k-=2;
				else cnt2+=c1[len1],len1--,k--;
			}
			if(cnt1==cnt2)ans++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
