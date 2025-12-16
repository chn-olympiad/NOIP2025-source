#include<bits/stdc++.h>
using namespace std;

struct node{
	int x;
	int y;
	long long p;
};node p[100005];
int b[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	long long n,m;
	cin>>n>>m;
	long long pin=1000000000000000000;
	int t=0;
	for(int i=0;i<n;i++){
		scanf("%d%d",&p[i].x,&p[i].y);
		p[i].p=p[i].x+p[i].y;
		if(p[i].p<pin) pin=p[i].p;
	}
	bool k=0,d=(!(pin%2));
	int xin=1000000000;
	long long ans=0;
	long long p2=pin>>1;
	
	for(int i=0;i<n;i++){
		bool a=!(p[i].p^pin);
		if(a&&d&&(!(p[i].x^p2))){
			k=1;
		}	
		if(p[i].x<=p2){
			if(m>=p[i].x){
				ans++;
			    m-=p[i].x;
			    if(a){
			    	b[t]=p[i].y;
			    	t++;
				}
			}
			else
				if(a){
					b[t]=p[i].x;
					t++;
				}
		}
		else
		    if(a){
				b[t]=p[i].x;
				t++;
			}	
	}
	if(k){
		ans+=m/p2;
		m%=p2;
	}
		
	else{
		ans+=(m/pin*2);
		m%=pin;
	}
	sort(b,b+t);
	for(int i=0;i<t&&m>=b[i];i++){
		ans++;
		m-=b[i];
	}	
	cout<<ans;
	
	return 0;
}
