#include<bits/stdc++.h>
using namespace std;
long long n,m,num,mi,w;
struct aaa{
	long long x,y,z;
}a[1000005];
bool cmp(aaa xx,aaa yy){
	return xx.z<yy.z;
}
bool cmp1(aaa xx,aaa yy){
	if(xx.x!=xx.y){
		return xx.x<yy.x;
	}
	else{
		return xx.y<yy.y;
	}
}
int main(){
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(i==0) mi=a[i].z;
		mi=min(mi,a[i].z);
	}
	sort(a,a+n,cmp1);
	for(int i=0;i<n;i++){
		if(m-a[i].x>=0&&a[i].x*2<=mi){
			m-=a[i].x;
			num++;
			
		}
		else{
			w=i;
			break;
		} 
	}
	double ll=double(1.0*m/mi);
	num+=ll*2;
	m-=ll*mi;
	
	for(int i=w;i<n;i++){
		if(m-a[i].x>=0){
			m-=a[i].x;
			num++;
		}
		else{
			w=i;
			break;
		} 
	}
	for(int i=0;i<w;i++){
		if(m-a[i].y>=0){
			num++;
			m-=a[i].y;
		}
	}

	cout<<num;
	return 0;
} 
