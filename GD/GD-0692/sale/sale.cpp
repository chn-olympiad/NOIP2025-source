#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,cnt;
struct zzz{
	int a,w;
}e[50100];

bool cmp(zzz x,zzz y){
	return x.a*2/x.w>y.a*2/y.w;
}
bool b(){
	
	sort(e+1,e+n+1,cmp);
	int h=0;
	int i=1;
	for(;h+e[i].w<=m;i++){
		h+=e[i].w;
	}
	int x[5]={0,0,0,0,0},y=1,z=0;
	if(h==m){
		for(int j=i-1;j>0;j--){
			if(e[j].w==1){
				x[y]=e[j].a;
				y++;
			}
			if(y==3){
				break;
			}
		}
		for(int j=i;j<=n;j++){
			if(e[j].w==2){
				z=e[j].a;
				break;
			}
		}
		if(x[1]==0){
			return 1;
		}	
	}else{
		for(int j=i-1;j>0;j--){
			if(e[j].w==1){
				x[1]=e[j].a;
				break;
			}
		}
		for(int j=i;j<=n;j++){
			if(e[j].w==2&&z==0){
				z=e[j].a;
			}
			if(e[j].w==1&&x[2]==0){
				x[2]=e[j].a;
			}
			if(z!=0&&x[2]!=0){
				break;
			}
		}
		if(x[2]==0){
			return 1;
		}
	}
	
	return x[1]+x[2]>=z;
}
void abc(int k){
	if(k>n){
		cnt=(cnt+b())%998244353;
		return;
	}
	e[k].w=1;
	abc(k+1);
	e[k].w=2;
	abc(k+1);
	return;
}

int aaa(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>e[i].a;
	}
	abc(1);
	return cnt;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cout<<aaa()<<endl;
		cnt=0;
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
