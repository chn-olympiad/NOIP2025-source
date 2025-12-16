#include<bits/stdc++.h>
using namespace std;
struct can{
	bool p;
	long long s;
	bool friend operator <(can a,can b){
		long long jza=a.s,jzb=b.s;
		if(!a.p)jza*=2;
		if(!b.p)jzb*=2;
		return jza<jzb;
	}
}l[200050];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int xs=1;xs<=n;xs++){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		l[xs*2-1].p=0;
		l[xs*2-1].s=a;
		l[xs*2].p=1;
		l[xs*2].s=a+b;
	}
	sort(l+1,l+1+2*n);
	long long ans=0;
	bool p2=0;
	long long maxn=0;
	for(int xs=1;xs<=2*n;xs++){
		//cout<<l[xs].p<<" "<<l[xs].s<<":";
		if(l[xs].p==0){
			if(m>=l[xs].s){
				m-=l[xs].s;
				ans++;
				maxn=max(maxn,l[xs].s);
			}
		}else{
			if(!p2){
				long long qnum=m/l[xs].s;
				m%=l[xs].s;
				ans+=2*qnum;
				if(m+maxn>=l[xs].s){
					m+=maxn;
					m-=l[xs].s;
					ans++;
				}
				p2=1;
			}
		}
		//cout<<m<<" "<<ans<<endl;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
