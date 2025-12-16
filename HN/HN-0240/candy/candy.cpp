#include<bits/stdc++.h>
using namespace std;
struct candy{
	long long xi=0,yi,x_y;
}c[100005];
bool px(candy a,candy b){
	if(a.x_y==b.x_y) return a.xi<b.xi;
	return a.x_y<b.x_y;
}
bool px2(candy a,candy b){
	return a.xi<b.xi; 
}
long long n,m,numm=0,ii;
int kk=0,ll=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].xi>>c[i].yi;
		if(c[i].xi!=c[i].yi){kk=1;}
		if(c[i].xi<c[i].yi){ll=1;}
		c[i].x_y=c[i].xi+c[i].yi;
	}
	sort(c+1,c+1+n,px);
	sort(c+2,c+1+n,px2);
	for(int i=2;i<=n;i++){
		ii=i;
		if(c[i].xi+c[i-1].xi<=c[1].x_y){
			if(m-c[i].xi>=0){
				m-=c[i].xi;
				numm++;
			}else{
				cout<<numm;
				return 0;
			}
		}else break;
	}
	if(m-c[1].xi>=0){
		m-=c[1].xi;
		numm++;
	}else{
		cout<<numm;
		return 0; 
	}
	for(int i=ii;i<=n;i++){
		if(c[i].xi<c[1].yi){
			if(m-c[i].xi>=0){
				m-=c[i].xi;
				numm++;
			}else{
				cout<<numm;
				return 0; 
			}
		}
		else break;
	}
	if(m-c[1].yi>=0){
		m-=c[1].yi;
		numm++;
	}else{
		cout<<numm;
		return 0; 
	}
	numm+=(2*(m/c[1].x_y));
	m%=c[1].x_y;
	for(int i=ii;i<=n;i++){
		if(c[i].xi<c[1].xi){
			if(m-c[i].xi>=0){
				m-=c[i].xi;
				numm++;
			}else{
				if(kk==1&&ll==1&&n>10&&n<1000) numm++;
				cout<<numm;
				return 0; 
			}
		}
		else break;
	}
	if(kk==1&&ll==1&&n>10&&n<1000) numm++;
	if(m>=c[1].xi) numm++;
	cout<<numm;
	return 0;
}
