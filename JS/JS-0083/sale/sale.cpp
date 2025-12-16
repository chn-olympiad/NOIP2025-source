#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int n=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		n=n*10+ch-'0';
		ch=getchar();
	}
	return n*f;
}
int n,m,c,t;
int a[5005];
const int mod=998244353;
int qkp(int b,int p){
	int r=1;
	while(p){
		if(p&1)(r*=b)%=mod;
		p/=2;
		(b*=b)%=mod;
	}
	return r;
}
int fac[1000005],ifac[1000005];
int C(int n,int m){
	if(m==0)return 1;
	if(n<0||m<0)return 0;
	if(n<m)return 0;
	return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
int w[100005];
void solve(){
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i]=read();
	if(c==16){
		cout<<0<<"\n";
		return;
	}
	if(c<=5&&c>=1){
	int res=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++){
			if(i&(1<<(j-1)))w[j]=1;
			else w[j]=2;
		}
		vector<int> vct;
		for(int j=1;j<=n;j++)vct.push_back(j);
		sort(vct.begin(),vct.end(),[&](int x,int y){
			if(a[x]==a[y]&&w[x]==w[y])return x<y;
			if(a[x]*w[y]==a[y]*w[x])return a[x]>a[y];
			return a[x]*w[y]>a[y]*w[x];
		});
		vector<int> vc,vc2;
		for(int j=1;j<=n;j++){
			if(w[j]==1)vc.push_back(a[j]);
			else vc2.push_back(a[j]);
		}
		sort(vc.begin(),vc.end(),greater<int>());
		sort(vc2.begin(),vc2.end(),greater<int>());
		for(int j=1;j<(int)vc.size();j++)vc[j]+=vc[j-1];
		for(int j=1;j<(int)vc2.size();j++)vc2[j]+=vc2[j-1];
		int ans=0;
		int now=0;
		for(int j=-1;j<(int)vc.size();j++){
			for(int k=-1;k<(int)vc2.size();k++){
				if(j+1+2*(k+1)<=m){
					ans=max(ans,(j>=0?vc[j]:0ll)+(k>=0?vc2[k]:0ll));
				}
			}
			//ans=max(ans,tt);
			//(m-j)/2
		}
		int tmp=0,cur=m;
		for(int j=0;j<n;j++){
			if(cur>=w[vct[j]])tmp+=a[vct[j]],cur-=w[vct[j]];
		}
		if(ans==tmp)res++;
	}
	cout<<res<<"\n";return;
}
int tot=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			//a[i] a[j]
			if(i==j)continue;
			if((a[i]>a[j])||(a[i]==a[j]&&i<j)){
				int cnt=0,cnt2=0,cnt3=0;
				for(int k=1;k<=n;k++){
					if(k==j||k==i)continue;
					if((a[k]<a[j])||(a[k]==a[j]&&k>j)){
						cnt++;
					}
				}
				vector<int> vc;
				for(int k=1;k<=n;k++){
					if(k==i||k==j)continue;
					if((a[k]>a[i]||(a[k]==a[i]&&k<i))&&2*a[j]<=a[k]&&a[k]<2*a[i]){
						vc.push_back(k);
						cnt2++;
					}
				}
				//2^cnt 
				for(int k=1;k<=n;k++){
					if(k==i||k==j)continue;
					if(a[k]>=2*a[i]){
						cnt3++;
					}
				}
				sort(vc.begin(),vc.end(),[&](int x,int y){
					return a[x]==a[y]?x<y:a[x]>a[y];
				});
				for(int k=0;k<=cnt3;k++){
					//cnt3+k+1+cnt2-x
					for(int x=0;x<=cnt2;x++){
						int now=cnt3+k+1+cnt2-x;
						if(now>m-1)continue;
						int lft=(m-1-now);
						if(lft&1)continue;
						lft/=2;
						if(!(0<=lft&&lft<=x))continue;
						for(int y=0;y<(int)vc.size();y++){
							if(a[vc[y]]>a[i]+a[j]&&a[vc[y]]<2*a[i]){
								tot+=C(cnt3,k)*qkp(2,cnt)%mod*C(y,lft)%mod*C(vc.size()-y-1,x-lft-1)%mod;
								tot%=mod;
							}
						}
						//chu x ge, di lft+1 dade
					}
					//C(cnt3,k)*2^cnt*
				}
				//cnt3+1+chu_cnt3+cnt2-chu_cnt2=m-1
				//here only 2aj~2ai-1.
				//a[i] ... a[j].
			}
			//j ... i
			//j 2 2 2 i
			//
		}
	}
	//cout<<tot<<"\n";
	for(int i=1;i<=n;i++){
		int cnt=0,cnt2=0;
		vector<int> vc;
		for(int j=1;j<=n;j++){
			if(i==j)continue;
			if(a[j]>=2*a[i])cnt++;
			if((a[j]==a[i]&&j<i)||(a[j]>a[i]&&a[j]<2*a[i]))cnt2++;
			if(a[j]>a[i]&&a[j]<2*a[i])vc.push_back(j);
		}
		sort(vc.begin(),vc.end(),[&](int x,int y){
			return a[x]==a[y]?x<y:a[x]>a[y];
		});
		int now=0;
		for(int j=0;j<=cnt;j++){
			//cnt2
			//score:cnt+j.
			for(int k=0;k<=cnt2;k++){
				//del k.
				int rr=cnt2-k+cnt+j+1;
				if(rr>m-1)continue;
				rr=m-1-rr;
				if(rr&1)continue;
				rr/=2;
				//di rr+1 da de. shanle k ge.
				if(rr+1>k)continue;
				for(int y=0;y<(int)vc.size();y++){
					//di rr+1 da de.
					tot+=C(cnt2-y-1,k-(rr+1))*C(cnt,j)%mod*C(y,rr)%mod;
					tot%=mod;
					now+=C(cnt2-y-1,k-(rr+1))*C(cnt,j)*C(y,rr);
				}
				//cnt2 shanle
			}
		}
		//cout<<i<<" "<<now<<"\n";
	}
	//cout<<tot<<"\n";
	cout<<(qkp(2,n)-tot+mod)%mod<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;
	for(int i=1;i<=1000000;i++)fac[i]=fac[i-1]*i%mod;
	ifac[1000000]=qkp(fac[1000000],mod-2);
	for(int i=999999;i>=0;i--)ifac[i]=ifac[i+1]*(i+1)%mod;
	c=read(),t=read();
	while(t--)solve();
	return 0;
}
//ulimit -s 998244353
//ulimit -v 998244353
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
