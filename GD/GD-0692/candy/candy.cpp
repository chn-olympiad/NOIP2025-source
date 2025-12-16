#include<bits/stdc++.h>
using namespace std;
long long n,m,cnt,h,k=1e18+1;

struct abc{
	long long x,y;
}c[101000],w;
bool cmp(abc x,abc y){
	return x.x<y.y;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;	
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(c[i].x+c[i].y<k){
			k=c[i].x+c[i].y;
		}
	}
	for(int i=1;i<=n;i++){
		if(c[i].x+c[i].y==k){
			w.x=c[i].x,w.y=c[i].y;
			break;
		}
	}
	for(int i=1;c[i].x<=k/2;i++){
		if(cnt+c[i].x>m)
			goto aaa;
		cnt+=c[i].x,h++;
	}
	if(w.x>w.y){
		if(cnt+w.y>m){
			h++;
		}else {
			int i=(m-cnt)/k;
			h+=i*2;
			cnt+=i*k;
			if(m-cnt>=w.y)
				h++;
		}
	}else{
		if(cnt+w.x>m){
			h++;
		}else{
			int i=(m-cnt)/k;
			h+=i*2;
			cnt+=i*k;
			if(m-cnt>=w.x)
				h++;
		}	
	}
	
	
	
	
	
	
	aaa:
	cout<<h;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
