#include<iostream>
#include<cstdio>
#include<algorithm>//¿ªlong long  
using namespace std;
struct cand{
	long long a,b,s,id;
}cc[1010101];
bool cmp(cand a,cand b){
	return a.a<b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	long long mis=1e18,misid;
	for(int i=1;i<=n;i++){
		cin>>cc[i].a>>cc[i].b;
		cc[i].s=cc[i].a+cc[i].b;
		cc[i].id=i;
		if(cc[i].s<mis){
			mis=cc[i].s;
			misid=i;
		}
	}
	sort(cc+1,cc+n+1,cmp);
	long long la=0,s2=mis/2,ans=0;
	for(int i=1;i<=n;i++){
		if(cc[i].id==misid){
			continue;
		}
		if(cc[i].a<=s2&&m-cc[i].a>0){
			ans++;
			m-=cc[i].a;
			la=i;
		}
		else break;
	}
	ans+=(m/mis)*2;
	m%=mis;
	if(m+cc[la].a>mis){
		m=m+cc[la].a-mis;
		ans++;
		la--;
	}
	long long mi=1e18;
	for(int i=1;i<=n;i++){
		if(cc[i].id==misid){
			mi=min(mi,cc[i].a);
		}
		if(i<=la){
			mi=min(mi,cc[i].b);
		}
		if(i>la){
			mi=min(mi,cc[i].a);
		}
	}
	if(m>mi){
		ans++;
	}
	cout<<ans;
	return 0;
} 
