#include <bits/stdc++.h>
using namespace std;
const long long MAX=1e9+3,N=1e5+3;

long long n,x[N],y[N],m;
long long ans,p;

void is(int i,long long minx,long long m1){
	long long cnt=0,ans1=ans;
	int j=i+1;
	
	while(j<=n){
		m1+=minx;
		ans1-=2;
		if(m1>=m||ans1<=0) break;
		
		if(cnt<m1){
			while(cnt<m1){
				cnt+=x[j];
				j++;
				ans1++;
				if(j>n) break;
			}
			if(!(j>n)){
				j--;
				cnt-=x[j];
				ans1--;
				p+=cnt;
			}else break;
			
		}
		
		if(ans1>ans) ans=ans1;
	}
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	
	bool fa=1;
	long long minx=MAX;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) fa=0;
		
		if(minx>x[i]+y[i]) minx=x[i]+y[i];
	}
	
	if(n==1){
		for(int i=1;p<=m;i++){
			if(i%2!=0) p+=x[1];
			else p+=y[1];
			ans++;
		}
		if(p>m) ans-=1;
		cout<<ans<<endl;
		return 0;
	}
	if(fa){//A
		long long minn=MAX;
		for(int i=1;i<=n;i++){
			if(minn>x[i]) minn=x[i];
		}
		ans=m/minn;
		cout<<ans<<endl;
		return 0;
	}
	
	sort(x+1,x+n+1);
	
	long long m1=m;
	while(m1>=minx){
		m1-=minx;
		ans+=2;
	}
	if(m1<0){
		m1+=minx;
		ans-=2;
	}
	int ib=0;
	for(int i=1;i<=n&&p<=m1;i++){
		p+=x[i];
		ans++;
		ib=i;
	}
	if(p>m1){
		p-=x[ib];
		ans--;
	}
	is(ib,minx,m1);
	
	cout<<ans<<endl;

	return 0;
}
