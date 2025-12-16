#include<bits/stdc++.h>
using namespace std;

int n,m,ans;

struct candy{
	int x,y,z;
}c[100005],t[100005];

bool cmp(candy a,candy b){
	return a.z<b.z;
}
bool cmpp(candy a,candy b){
	return a.x<b.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		c[i].z=c[i].x+c[i].y;
		t[i]=c[i];
	}
	sort(c+1,c+n+1,cmp);
	sort(t+1,t+n+1,cmpp);
	int i,a;
	for(i=1;i<n;){
		a=t[i].x+t[i+1].x;
		if(a<=c[1].z){
			i+=2;
			m-=a;
			ans+=2;
		} else break;
	}
	a=m/c[1].z;
	ans+=a*2;
	m-=a*c[1].z;
	while(i<=n and m>=t[i].x){
		m-=t[i].x;
		i++;ans++;
	}
	cout<<ans;
	return 0;
	fclose(stdin);
	fclose(stdout);
}
