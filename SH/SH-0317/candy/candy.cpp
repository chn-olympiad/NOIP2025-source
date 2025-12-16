#include<bits/stdc++.h>
using namespace std;
long long cap[114514][4];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,min=1145141919810;
	cin>>n>>m;
	long long curp=m,curn=0;
	for(long long i=1;i<=n;i++){
		cin>>cap[i][1]>>cap[i][2];
		//scanf("%ll %ll",&cap[i][1],&cap[i][2]);
		cap[i][3]=cap[i][1]+cap[i][2];
		if(cap[i][3]<min){
			min=cap[i][3];
		}
	}
	long long dt=0;
	for(long long i=1;i<=n;i++){
		if(cap[i][1]<=(min/2)){
			if(curp>=cap[i][1]){
				curn++;
				curp-=cap[i][1];
				if(cap[i][1]>dt)dt=cap[i][1];
			}
		}
	}
	curn+=2*(curp/min);
	curp=curp%min;
	if((curp+dt)>=min)curn++;
	cout<<curn;
	return 0;
}
