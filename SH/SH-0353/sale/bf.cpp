#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int n,m;
int a[10010],b[10010];
int temp[10010];
int suma[10010],sumb[10010];
int c,T;
int jc[5010],ny[5010];
int lst[5010];
vector<int>va,vb;
int pp(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
int work1(){
	int res=0;
	int cnt1,cnt2;
	va.clear(),vb.clear();
	va.push_back(0),vb.push_back(0);
	for(int i=1;i<=n;i++){
		if(b[i]==2) va.push_back(a[i]);
		else vb.push_back(a[i]);
	}
	for(int i=1;i<(int)va.size();i++){
		suma[i]=suma[i-1]+va[i];
	}
	for(int i=1;i<vb.size();i++){
		sumb[i]=sumb[i-1]+vb[i];
	}
	for(int i=va.size();i>0;i--){
		int cnt=m-((int)va.size()-i)*2;
		if(cnt<0) continue;
		if(i==va.size()) res=max(res,sumb[(int)vb.size()-1]-sumb[max(0ll,(int)vb.size()-1-cnt)]);
		else res=max(res,suma[(int)va.size()-1]-suma[i-1]+sumb[(int)vb.size()-1]-sumb[max(0ll,(int)vb.size()-1-cnt)]);
	}
	return res;
}
bool cmp(int x,int y){
	if(a[x]*b[y]==a[y]*b[x]){
		if(a[x]==a[y]){
			return x<y;
		}
		return a[x]>a[y];
	}
	return a[x]*b[y]>a[y]*b[x];
}
int work2(){
	for(int i=1;i<=n;i++) temp[i]=i;
	sort(temp+1,temp+1+n,cmp);
	int cnt1=0,cnt2=0;
	for(int i=1;i<=n;i++){
		if(cnt2+b[temp[i]]<=m){
			cnt1+=a[temp[i]];
			cnt2+=b[temp[i]];
		}
	}
	return cnt1;
}
int C(int x,int y){
	if(x<0||y<0||x-y<0) return 0;
	return jc[x]*ny[y]%mod*ny[x-y]%mod;
}
void init(){
	jc[0]=ny[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=jc[i-1]*i%mod; 
		ny[i]=ny[i-1]*pp(i,mod-2)%mod;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cin>>c>>T;
	while(T--){
		if(c<=5){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+1+n);
			int ans=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++){
					b[j]=(i>>(j-1)&1)+1;
				}
				int temp1=work1(),temp2=work2();
				if(temp1==temp2) ans++;
			}
			cout<<ans<<'\n';
			continue;
		}
		if((c>=7&&c<=9)||c==14||c==15){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+1+n);
			int cnt=0,ans=0;
			for(int i=1;i<=n;i++){
				if(a[i]==a[n]) cnt++;
			}
			//ans=(pp(2,n)-pp(2,n-cnt)+mod)%mod;
			ans=pp(2,n);
			for(int i=0;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]>=a[n]) break;
					if((a[j]<<1)>a[n]){
						if(i==0) ans+=mod-1;
						else ans=(ans+mod-pp(2,i-1));
					}
				}
				ans%=mod;
			}
			cout<<ans<<'\n';
			continue;
		}
		if(c==16){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<pp(2,n)<<'\n';
			continue;
		}
		if(c==17){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+1+n);
			for(int i=3;i<=n;i++){
				                   
			}
			continue;
		}
		if(c==18){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<pp(2,n)<<'\n';
			continue;
		}
		if(c==19||c==20){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+1+n);
			for(int i=n;i>=1;i--){
				if(a[i]!=a[i+1]) lst[i]=i+1;
				else lst[i]=lst[i+1];
			}
			int ans=pp(2,n);
			for(int i=1;i<=n;i++){
				//cout<<i<<'\n';
				if(i+(n-i)*2<=m) continue;
				if(i%2!=m%2){
					int cnt=i-1+(m-i+1)/2;
					for(int j=n-cnt;j>0;j--){
						ans+=mod-C(n-lst[i]+1,(m-i+1)/2)*C(n-(m-i+1)/2,cnt)%mod;
					}
				}
				ans%=mod;
			}
			cout<<ans<<'\n';
			continue;
		}
	}
}
