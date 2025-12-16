#include <bits/stdc++.h>
using namespace std;
long long n,m,k,zym,x=4e18,hsfzy,p,y=4e18;
struct somebody{
	long long a,b;
};
somebody s[100005];
bool cmp(somebody a,somebody b){
	return a.a<b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	*cin.tie(nullptr)<<fixed<<setprecision(20);
	cout.tie(nullptr)->ios_base::sync_with_stdio(false);
	cin>>n>>m;
	m*=2;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
	}
	sort(s+1,s+1+n,cmp);
	for(int i=1;i<=n;i++){
		s[i].a*=2;
		s[i].b*=2;	
		x=min(x,(s[i].a+s[i].b)/2);		
	}
	s[n+1].a=4e18;
	for(int i=1;i<=n;i++){
		k=i;
		if(s[i].a>x){
			k--;
			break;
		}
	}
	for(int i=1;i<=k/2*2;i++){
		if(m>=s[i].a){
			m-=s[i].a;
			y=min(y,s[i].b);
			zym++;
		}
		else{
			cout<<zym; 
			return 0;
		}
	}
//	cout<<zym<<" "<<m<<" "<<k<<" "<<s[k+1].a<<" "<<x<<" "<<y<<endl;
	if(m>0){
		if((k&1)==1){
			hsfzy=zym;
			if(m>=s[k].a){
				hsfzy+=1+(m-s[k].a)/(x*2)*2;
				p=(m-s[k].a)%(x*2);
				if(p>=min(s[k+1].a,y)){
					hsfzy++;
//					cout<<"---------------------"<<endl;
				} 
			}	
		}
		zym+=m/(x*2)*2; 
		p=m%(x*2);
//		cout<<p<<endl;
		if(p>=min(s[k+1].a,y)){
			zym++;
//			cout<<"--------------------------"<<endl;
		}
	}
	cout<<max(zym,hsfzy);
	return 0;
}
/*
4
8
33
16
40
83
1620
*/
