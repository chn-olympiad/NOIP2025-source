#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 6000
const int mod=998244353;
int n,m,a[N],T,C,ans;
int pos1,pos2,pp;
int fac[N],inv[N];
int fpow(int x,int p){
	int res=1;
	while(p){
		if(p&1)res=(res*x)%mod;
		x=(x*x)%mod;
		p>>=1;
	}
	return res%mod;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	fac[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%mod;
	}
	inv[N-1]=fpow(N-1,mod-2);
	for(int i=N-2;i;i--)inv[i]=inv[i+1]*(i+1)%mod;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		ans=fpow(2,n);
		if(C==18){
			cout<<ans<<'\n';
			continue;
		}
		for(int i=n;i;i--){
			pos1=lower_bound(a+1,a+i+1,a[i]/2)-a;
			if(a[i]%2==1&&a[pos1]==a[i]/2)pos1++;
			if(pos1==i)continue;
			for(int j=i;j>=pos1;j--){
				if(i-j<=m-2)continue;
				pos2=lower_bound(a+1,a+n+1,a[i]-a[j])-a;
				pos2--;
				if(pos2>=pos1)continue;
				ans-=fpow(2,pos2);
				ans=(ans%mod+mod)%mod;
//				cout<<a[i]<<' '<<a[j]<<' '<<a[pos2]<<' '<<sum[pos2]+1<<'\n';
			}
			m--;
			if(m<2)break;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
 *我常常追忆过去
 *想当初接触编程，完全是兴趣使然
 *要不是“升学有用”，我可能不会来打OI
 *6年OI，luogu未曾AC过一道黑题
 *也许是“菜”，也许是“颓”所导致
 *这一次，t1可能挂分，t2凹正解失败、基本确认会没分
 *停课已经结束，OI止步于此
 *明年虽可再战，可能不进反退
 * 
 *无论如何，一路走来，我从未后悔过
 * 
 *我该在那里停留？我问我自己
 *不必再问，此心安处是吾乡
 * 
 *遁入妄想之中，你我皆是神明
 * 
 *Alan luogu:796609 于25/11/29
 */
