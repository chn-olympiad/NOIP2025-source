#include<bits/stdc++.h>
#define int long long
using namespace std;
int x[100001],y[100001];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,mi=1e18,mii=0,xi,mc;
	cin>>n>>m;
	mc=m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mi||(x[i]+y[i]==mi&&x[i]>x[mii])) mi=x[i]+y[i],mii=i,xi=x[i];
	}
	int p=(m/mi)*2,si,s=0,l=0,sc;
	m%=mi;
	s=p;
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		sc+=x[i];
		if(sc<=mc) s=max(s,i);
		if(i==mii) continue;
		si+=x[i];
		l++;
		if(si<=m) s=max(s,p+l);
		else{
			int k=(si-m)/mi,t=si;
			t=(si-m)-k*mi;
			if(!t&&p>=k*2) s=max(s,p-k*2+l);
			else if(mi-xi>=t&&p>=k*2+1) s=max(s,p-k*2-1+l);
			else if(p>=k*2+2) s=max(s,p-k*2-2+l); 
		}
	}
	cout<<s<<endl;
	
	return 0;
} 
