#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
	int firstt,secondd;
	int additionn;
} f[1000009];
bool cmp(node a,node b){
	return a.additionn<b.additionn;
}
bool cmp2(node a,node b){
	return a.firstt<b.firstt;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>f[i].firstt>>f[i].secondd;	
		f[i].additionn=f[i].firstt+f[i].secondd; 
	}
	sort(f+1,f+n+1,cmp);
	int ans=0;
	int maxv=f[1].additionn;
	ans+=(m/f[1].additionn);ans*=2;
	m%=f[1].additionn;
	sort(f+1,f+n+1,cmp2);
	int place=1;
	int bestt=0;
	while(m>0){
		if((f[place].firstt+f[place+1].firstt)<maxv){
			if(m-f[place].firstt>=0) bestt=ans+1;
			m-=f[place].firstt;m-=f[place+1].firstt;
			if(m<0) m+=maxv;
			else ans+=2;
		} else {
			m-=f[place].firstt;
			if(m>=0) ans++;
			place--;
		}
		place+=2;
	}
	cout<<max(bestt,ans)<<endl;
	return 0;
} 
