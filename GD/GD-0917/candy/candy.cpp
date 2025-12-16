#include<bits/stdc++.h>
using namespace std;
const int N=1e7;
#define pll pair<int,int>
priority_queue<pll,vector<pll>,greater<pll> > q;
int n,st,c[N],res=0,x[N]={0},y,l,nm=0,f[N],s;
long long b[N]={0},a,m,d,e,g;
bool cl;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a>>y;
		q.push({a,i});
		q.push({y,n+i});
	}
	a=1e18;
	int i=1;
	while(!q.empty()){
		l=q.top().second;
		c[i]=q.top().first;
		q.pop();
		if(l>n){
			l-=n;
			cl=true;
		}
		else{
			x[i]=c[i];
		}
		if(b[l]!=0){
			d=b[l];
			b[l]+=c[i];
			if(a>b[l]){
				if(cl==true){
					e=d;
					g=c[i];
				}
				else{
					g=d;
					e=c[i];
				}
				a=b[l];
				st=i;
				s=f[l];
			}
		}
		else{
			b[l]=c[i];
			f[l]=i;
		}
		i+=1;
		cl=false;
	}
	for(int j=0;j<s;j++){
		if(x[j]==0){
			continue;
		}
		nm+=x[j];
		res++;
	}
	for(int j=s+1;j<st;j++){
		if(x[j]*2>=(c[s]+c[st])){
		    continue;
		}
		else{
			if(x[j]!=0){
				nm+=x[j];
				res++;
			}
		}
	}
	for(;;){
		if(nm+e>m){
			break;
		}
		else{
			nm+=e;
		    res+=1;
		}
		if(nm+g>m){
			break;
		}
		else{
			nm+=g;
			res+=1;
		}
	}
	cout<<res;
	return 0;
}
