#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+7;
int n,cnt,bnt;
ll m,x[N],y[N];
ll One[N],Two[N];
int minx,k=1;
ll minn=3e9+7,ans,res,ces,sum1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<minn){
			minn=x[i]+y[i];
			minx=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(x[i]<=x[minx]){
			One[++cnt]=x[i];
			sum1+=x[i];
		}
		else{
			if(x[i]<minn)Two[++bnt]=x[i];
		}
	}
	sort(One+1,One+cnt+1);
	sort(Two+1,Two+bnt+1);
	res=m/minn;
	m%=minn;
	if(m>=sum1){
		m-=sum1;
		ans=2*res+cnt;
		for(int i=1;i<=bnt;i++){
			if(m>=Two[i]){
				m-=Two[i];
				ans++;
			}
			else break;
		}
		cout<<ans<<endl;
		return 0;
	}
	for(ll i=0,j=res;i<=j;i++){
		while(k<=cnt&&m>=One[k]){
			m-=One[k++];
			ces++;
		}
		if(k>cnt){
			while(k-cnt+1<=bnt&&m>=Two[k-cnt+1]){
				m-=Two[k-cnt+1];
				k++;
				ces++;
			}
		}
		ans=max(ans,2*res+ces);
		m+=minn;
		res--;
		if(k>cnt)break;
	}
	cout<<ans;
	return 0;
}
