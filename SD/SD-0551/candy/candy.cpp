#include<bits/stdc++.h>
using namespace std;
long long ans,ns,flag=0,m,h;
bool fx[100111],fy[100111],g;
//string s1;
int n;
struct aa{
	long long x,p;//价值，编号 
}v[200100];


long long oo(aa a,aa b){
	return a.x<b.x;
}
int jj(long long a){
	if(m>=a){
		m-=a;
		ans++;
	}
	else flag=1;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	for(int i=1;i<=100010;i++){
	fy[i]=1;
	fx[i]=0;
	}//未用 

	cin>>n;
	cin>>m;
	//cin>>s1;
	//ns=s1.size();
	//for(int i=1;i<=ns;i++)s[i]=s1[ns-i]-'0';
	//s[ns+1]=0;
	cin>>v[1].x>>v[1+n].x;
	v[1].p=1;
	v[1+n].p=-1;
	h=v[1].x+v[1+n].x;
	g=1+n;
	//输入 
	for(int i=2;i<=n;i++){
		cin>>v[i].x>>v[i+n].x;
		v[i].p=i;
		v[i+n].p=-i;
		h=min(h,v[i].x+v[i+n].x);
	}
	
	sort(v+1,v+n+1,oo);
	sort(v+n+2,v+2*n+1,oo);
	
		
	for(int i=1;i<=n;i++){
		if(v[i].x*2>h||flag==1)break;
		if(fx[v[i].p]==0){
		jj(v[i].x);
		fx[v[i].p]=1;
		fy[v[i].p]=0;	
		}
	}
	for(int i=n+1;i<=2*n;i++){
		if(v[i].x*2>h||flag==1)break;
		if(fy[-v[i].p]==0){
		jj(v[i].x);
		fx[-v[i].p]=0;
		fy[-v[i].p]=1;
		}
	}	
	if(m>0){
		int t=m/h;
		m%=h;
		ans+=t*2;
		if(m>h/2){
			sort(v+1,v+2*n+1,oo);
			for(int i=1;i<=2*n+1;i++){
				if((v[i].p<0&&fy[-v[i].p]==0&&m>=v[i].x)||(v[i].p>0&&fx[v[i].p]==0&&m>=v[i].x)){
				ans++;	
				break;
				}
			}
		}
	}
	cout<<ans;
} 
