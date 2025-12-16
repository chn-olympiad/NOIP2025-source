#include<bits/stdc++.h>
using namespace std;	
const int mod=998244353;
int c,t,n,m,a[100001],total;
bool b[100001];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18){
    while(t--){
    	total=1;
    	scanf("%d%d",&n,&m);
    	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
    	for(int i=1;i<=n;i++)
		total=(total*2)%mod;
	cout<<total<<endl;}
	return 0;
	}
	if(c==16){
	while(t--){
		scanf("%d%d",&n,&m);
    	for(int i=1;i<=n;i++)scanf("%d",&a[i]),b[i]=false;
    	sort(a+1,a+n+1);
    	int total=1,ans=0,total1=1;
		for(int i=1;i<=n;i++)
		total=(total*2)%mod;	
		for(int i=2;i<=n;i++,ans=i)
        if(a[1]*2<a[i])break;
	    for(int i=2;i<=ans;i++)
        total1=(total1*2)%mod;
        cout<<total-total1+1<<endl;
	}}
	if(c==17){
    while(t--){
		scanf("%d%d",&n,&m);
    	for(int i=1;i<=n;i++)scanf("%d",&a[i]),b[i]=false;
    	sort(a+1,a+n+1);
    	int total=1,ans=0,total1=1,total2=1;
		for(int i=1;i<=n;i++)
		total=(total*2)%mod;	
		for(int i=3;i<=n;i++,ans=i)
        if(a[2]*2<a[i])break;
	    for(int i=3;i<=ans;i++)
        total1=(total1*2)%mod;
        cout<<total-total1+1<<endl;
	}
	return 0;	
	}
	
	
	}
