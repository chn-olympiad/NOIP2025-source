#include<bits/stdc++.h>
using namespace std;
int C,T,mod=998244353;
int n,m,a[5005],que[5005];
int c[1005][1005],s[1005][1005];
long long qmi(long long a,long long b,int mod){
	long long x=a,ans=1;
	while (b>0){
		if (b%2==1)
			(ans*=x)%=mod;
		(x*=x)%=mod;
		b/=2;
	}
	return ans;
}
int box[15];
long long ans=0;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	for (int i=0;i<=1e3;i++){
		c[i][0]=1;
	}
	for (int i=1;i<=1e3;i++){
		for (int j=1;j<=i;j++){
			(c[i][j]=c[i-1][j-1]+c[i-1][j])%=mod;
			(s[i][j]=s[i-1][j]+c[i][j])%=mod;
			//cout<<c[i][j]<<' ';
		}
		//cout<<endl;
	}
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		que[n]=0;
		for (int i=n-1;i>=1;i--){
			if (a[i]==a[i+1])
				que[i]=que[i+1]+1;
			else
				que[i]=0;
		}
		if (C==16||C==18)
			cout<<qmi(2,n,mod)<<endl;
		else if (C==10||C==11||C==12||C==19||C==20){
			long long ans=0;
			for (int i=1;i<=n;i++){
				for (int j=1;j<=n-i+1;j++){
					int t=n-j-(m-j)/2;
					if (m<=j||(m-j)%2==0||t<i){
						(ans+=c[n-i][j-1])%=mod;
						//cout<<i<<' '<<j<<endl;
					}
					else{
						for (int k=t-i+1;k<=que[i];k++)
							(ans+=c[que[i]][k]*c[n-que[i]-i][j-que[i]+k-1]);
					}
					//cout<<i<<' '<<j<<' '<<ans<<endl;
				}
			}
			cout<<ans+1<<endl;
		}
		else if (C==7||C==8||C==9||C==14||C==15){
			long long ans=0;
			/*for (int i=1;i<=n-2;i++){//-2:2
				int x=n-1,y=n,z=i;
				int chs,rgt;
				if (a[x]>=a[z]*2)
					chs=a[y];
				else 
					chs=a[y]+a[z];
				rgt=max(a[x],a[y]+a[z]);
				if (chs!=rgt)
					(ans+=qmi(2,z,mod))%=mod;
			}cout<<ans<<' ';*/
			for (int i=1;i<n;i++){//-1:2
				for (int j=1;j<i;j++){
					int chs,rgt;
					int x=n,y=i,z=j;
					if (a[x]>=a[y]*2)
						chs=a[x];
					else 
						chs=a[y]+a[z];
					rgt=max(a[x],a[y]+a[z]);
					if (chs!=rgt)
						(ans+=qmi(2,z-1,mod))%=mod;
				}
			}
			for (int i=1;i<n;i++){
				if (a[i]*2>a[n])
					ans++;
			}
			cout<<((qmi(2,n,mod)-ans)%mod+mod)%mod<<endl;
		}
		else{
			cout<<qmi(2,n,mod)<<endl;
		}
	}
	return 0;
}
