#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],y[100005],minn=1e10,mmin=1e10,ans=0,pt=1,lxbk=0,cnt[100005],cnt2=0;
struct st{
	int num;
	int ooe;
	int p;
}a[200005];
bool cmp(st x,st y){
	return x.p<y.p;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]==y[i]) cnt2++;
		minn=min(x[i]+y[i],minn);
		mmin=min(min(x[i],y[i]),mmin);
		a[2*i-1].p=x[i],a[2*i-1].ooe=1,a[2*i-1].num=i;
		a[2*i].p=y[i],a[2*i].ooe=0,a[2*i].num=i;
	}
	if(cnt2==n){
		cout<<m/mmin;
		return 0;
	}
	sort(a+1,a+2*n+1,cmp);
	ans+=(m/minn)*2;
	m=m%minn;
	while(m>=mmin){
		if(m>=a[pt].p&&a[pt].ooe!=cnt[a[pt].num]%2){
			m-=a[pt].p;
			cnt[a[pt].num]++;
			ans++;
		}else{
			lxbk++;
			if(lxbk>2*n) break;
		}
		pt++;
		if(pt>2*n) pt=1;
	}
	cout<<ans; 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
