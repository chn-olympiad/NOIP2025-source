#include<bits/stdc++.h>
using namespace std;
const int N=1e5+8;
#define int long long
short vis[N];
int doub[N];
struct cndy{
	int v1,v2;
}cny[N];
bool cmp(cndy a,cndy b){
	if((a.v1+a.v2)!=(b.v1+b.v2)){
		return (a.v1+a.v2)<(b.v1+b.v2);
	}else{
		return a.v2>b.v2;
	}
}
int n,m;
int ans=0;
void sf1(){
	sort(doub+1,doub+1+n);
	ans+=m/(doub[1]/2);
	cout<<ans;
}
void sf2(){
	sort(cny+1,cny+1+n,cmp);
	ans+=m/(cny[1].v1+cny[1].v2);
	m-=ans*(cny[1].v1+cny[1].v2);
	ans*=2;
	ans= m>=cny[1].v1?ans+1:ans;
	cout<<ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    
    cin>>n>>m;
    bool f1=1,f2=1;
    for(int i=1;i<=n;i++){
    	int a,b;
    	cin>>a>>b;
    	cny[i]={a,b};
    	doub[i]=a+b;
    	if(b>a) f2=0;
    	if(a!=b) f1=0;
	}
	if(n==1){
		ans+=m/(cny[1].v1+cny[1].v2);
		m-=ans*(cny[1].v1+cny[1].v2);
		ans*=2;
		ans= m>=cny[1].v1?ans+1:ans;
		cout<<ans;
		return 0;
	}
	if(n<=2){
		int a,b,c,d;
		a=cny[1].v1;
		b=cny[1].v2;
		c=cny[2].v1;
		d=cny[2].v2;
		for(int i=0;i<=20;i++){
			for(int j=0;j<=20;j++){
				for(int k=max(0ll,i-1);k<=i;k++){
					for(int l=max(0ll,j-1);l<=j;l++){
						if(a*i+b*k+c*j+d*l<=m){
							ans=max(ans,i+j+k+l);
						}
					}
				}
				
			}
		}
		cout<<ans;
		return 0;
	}
	if(f1){
		sf1();
		return 0;
	}
	if(f2){
		sf2();
		return 0;
	}
	cout<<ans;
    return 0;
}