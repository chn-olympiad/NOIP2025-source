#include<bits/stdc++.h>
using namespace std;

long long n,m,x,y,ans=0x7f7f7f7f,f[100005],t;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		f[++t]=x;
		ans=min(ans,x+y);
	}
	sort(f+1,f+t+1);
	long long a=(m/ans)*2,b=m%ans,h=1;
	long long v=a,p=b;
	while(1){
		while(h<=t){
			p-=f[h];			
			if(p<0){
				p+=f[h];
				break;	
			}
			h++;		
		}
		if(v+h-1<a) break;		
		a=v+h-1;
		v-=2;
		p+=ans;
	}
	cout<<a;
	
	return 0;
} 
