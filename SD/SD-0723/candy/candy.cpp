#include<bits/stdc++.h> 
using namespace std;
#define int long long
int n,m;
int a[101000],b[101000];
int s[101000];
int getnum(int k,int sum,int j){
	int x=sum-k;
	int res1=1;
	for(int i=j;i<=n;i++){
		res1+=(x/s[i])*2;
		x%=s[i];
	}
	x=sum;
	int res2=0;
	for(int i=j;i<=n;i++){
		res2+=(x/s[i])*2;
		x%=s[i];
	}
	if(sum<k) return res2;
	return max(res1,res2);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		s[i]=a[i]+b[i];
	}
	sort(s+1,s+1+n);
	sort(a+1,a+1+n);
	int i=1,j=1;
	int ans=0;
	while(1){
		if(i>n&&j>n){
			break;
		}
		else if(j>n&&a[i]>m){
			break;
		}
		else if(i>n&&s[j]>m){
			break;
		}
		else if(a[i]>m&&s[j]>m){
			break;
		}
		if(i<n&&j<=n){
			if(a[i]+a[i+1]>=s[j]&&s[j]<=m){
				ans+=(m/s[j])*2;
				m%=s[j];
				j++;
			}
			else if(a[i]<=m){
				ans++;
				m-=a[i];
				i++;
			}
		}
		else if(i==n&&j<=n){
			ans+=getnum(a[i],m,j);
			break;
		}
		else if(j>n&&i<=n){
			if(m>=a[i]){
				m-=a[i];
				ans++;
				i++;
			}
		}
	}
	printf("%lld\n",ans);
	return 0;
}

