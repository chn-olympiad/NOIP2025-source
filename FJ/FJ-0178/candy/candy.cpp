#include<bits/stdc++.h>
using namespace std;
long long a,b,c,n,m,x[101000],y[101000],t;
struct chl{
	long long w,v;
}o[201000];
bool cmp(chl aa,chl bb){
	return aa.w<bb.w;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++){
		o[i].w=x[i];
		o[i].v=1;
	}	
	for(int i=1;i<=n;i++){
		o[n+i].w=(x[i]+y[i])/2;
		o[n+i].v=2;
	}
	sort(o+1,o+2*n+1,cmp);
	t=0;b=1;
	n*=2;
	for(int i=1;i<=n;i++){
		if(b==0&&o[i].v==1&&m<o[i].w){
			if(m+a>=c)
				t++;
			break;
		}
		if(o[i].v==1&&m>=o[i].w){
			b=1;
			t++;
			m-=o[i].w;
			a=o[i].w;
		}
		else if(o[i].v==2&&m>=o[i].w*2){
			t+=(m/(o[i].w*2))*2;
			m-=(m/(o[i].w*2))*2*o[i].w;
			b=0;
			c=2*o[i].w;
		}
	}
	cout<<t;	
	return 0;
} 
