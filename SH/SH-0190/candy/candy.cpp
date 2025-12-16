#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100009],y[100009],z[100009],ans,na;
struct murasame{
	long long z;
	long long id;
	bool operator <(const murasame &a)const{
		return z<a.z;
	}
}c[100009];
struct neri{
	long long xx;
	long long id;
	bool operator <(const neri &a)const{
		return xx<a.xx;
	}
}cc[100009];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		c[i].z=x[i]+y[i];
		cc[i].xx=x[i];
		cc[i].id=i;
		c[i].id=i;
	}
	sort(c+1,c+n+1);
	sort(cc+1,cc+n+1);
	ans+=2*(m/c[1].z);
	m%=c[1].z;
	bool yon=1,yong=0;
	for(int i=1;i<=n;++i){
		if(cc[i].xx<=m){
			if(cc[i].id==c[1].id){
				yong=1;
			}
			ans++;
			m-=cc[i].xx;
			continue;
		}
		if(yon){
			if(i+1<=n){
				if(cc[i].xx+cc[i+1].xx<c[1].z){
					m+=(c[1].z-cc[i].xx-cc[i+1].xx);
					i++;
				}
				else{
					yon=0;
					if(cc[i].xx<y[c[1].id]&&(!yong)){
						m+=(y[c[1].id]-cc[i].xx);
					}
				}
			}
		}
	}
	cout<<ans;
	return 0;
} 
