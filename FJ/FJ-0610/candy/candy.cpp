#include<bits/stdc++.h>
using namespace std;
int n;
struct node{
	double h;
	bool c;
}d[300005];
long long m,a[100005],b[100005];
bool cmp(node x,node y){
	if(x.h!=y.h)return x.h<y.h;
	return x.c>y.c;
}
long long ans=0;
int t=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		t+=1;
		d[t].h=(a[i]+b[i])*1.0/2;
		d[t].c=1;
		t+=1;
		d[t].h=a[i]*1.0;
		d[t].c=0;
	}
	sort(d+1,d+1+t,cmp);
	int f=1;
	while(1){
		if(m<d[f].h||f>t)break;
		if(d[f].c==1){
			long long g=d[f].h*2;
			ans+=(m/g)*2;
			m%=g;
			f++;
		}
		else{
			long long g=d[f].h;
			ans++;
			m-=g;
			f++;
		}			
	}
	if(n==1&&ans%2==1){
		if(m>d[2].h-d[1].h){
			ans++;
		}
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
