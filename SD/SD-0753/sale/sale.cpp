#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005;
int n,c,kkll,mod=998244353,f1,num[N],tot1,tot2,ans=0,cheng[N],om,last[N],f2;
pair<int,int> a[N],b[N];
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return ans;
}
int A(int n,int m){
	return cheng[m]*qpow(cheng[m-n],mod-2)%mod;
}
int C(int n,int m){
	return A(n,m)*qpow(cheng[n],mod-2)%mod;
}
bool cmp(pair<int,int> x,pair<int,int> y){
	if(x.first==y.first) return x.second<y.second;
	return x.first>y.first;
}
bool cmp2(int x,int y){
	return x>y; 
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cheng[0]=1;
	for(int i=1;i<=5000;i++) cheng[i]=cheng[i-1]*i%mod;
	cin>>c>>kkll;
	while(kkll--){
		ans=0;
		f1=1,f2=1;
		cin>>n>>om;
		//cout<<n<<endl<<m<<endl;
		for(int i=1;i<=n;i++){
			cin>>num[i];
			if(num[i]<=5e8) f1=0;
			if(i>1&&num[i]!=num[i-1]) f2=0;
		}
		if(n<=10){
			int p=(1<<n)-1;
			for(int i=0;i<=p;i++){
				int m=om;
				tot1=tot2=0;
				for(int j=0;j<n;j++){
					if(i&(1<<j)) b[++tot2]=make_pair(num[j+1],j+1);
					else a[++tot1]=make_pair(num[j+1],j+1);
				}
				sort(a+1,a+tot1+1,cmp);
				sort(b+1,b+tot2+1,cmp);
				int s1=1,s2=1;
				while(m&&s1<=tot1&&s2<=tot2){
					if(m==1){
						s1++;
						m--;
						break;
					}
					if(a[s1].first>b[s2].first*1.0/2){
						m-=1;
						s1++;
					}
					else if(a[s1].first<b[s2].first*1.0/2){
						m-=2;
						s2++;
					}
					else{
						m-=2,s2++;
					}
				}
				if(m!=0){
					while(s1<=tot1&&m) s1++,m--;
					while(s2<=tot2&&m>1) s2++,m-=2;
				}
				if(m>1) ans++;
				else if(m==1){
					if(a[s1-1].first>=b[s2].first||s1==1||s2>tot2) ans++;
				}
				else if(m==0){
					if(a[s1-1].first+a[s1-2].first>=b[s2].first||s1<=2||s2>tot2) ans++;
				}
			}
			cout<<ans<<endl;
		}
		else if(f2){
			cout<<qpow(2,n)%mod<<endl;
		}
		else if(om==2){
			sort(num+1,num+n+1,cmp2);
			int ed;
			for(ed=1;ed<=n;ed++){
				if(num[ed]<=num[1]*1.0/2){
					ed--;
					break;
				}
			}
			num[n+1]=0;
			for(int i=1;i<=ed;i++){
				for(int j=i+1;j<=n+1;j++){
					int k;
					for(k=1;k<=n;k++){
						if(k!=i&&k!=j) break;
					}
					if(num[i]+num[j]<num[k]){
						//cout<<i<<" "<<j<<" "<<k<<endl;
						ans+=qpow(2,n-j+1);
						ans%=mod;
						break;
					}
				}
			}
			cout<<(qpow(2,n)+mod-ans)%mod<<endl;
		}
		else if(f1){
			sort(num+1,num+n+1,cmp2);
			for(int i=n;i>=1;i--){
				if(num[i]==num[i+1]) last[i]=last[i+1];
				else last[i]=i;
			}
			for(int i=0;i<=n;i++){
				if((om-i)&1){
					ans+=C(i,last[min(n,i+(om-i)/2)]);
				}
				else ans+=C(i,n);
				ans%=mod;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
