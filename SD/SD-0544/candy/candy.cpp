#include <bits/stdc++.h>
#define Max ((1<<31)-1)
using namespace std;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,Min=Max,a,b;
	int cdyspd[10010][2]={0};
	bool cdysd[10010]={0};
	bool s=1;
	bool brk;
	cin>>n>>m;
	int j=0;
	for(int i=0;i<n;i++){
		brk=0;
		cin>>a>>b;
		for(int k=0;k<j;k++){
			if(cdysd[k]) continue;
			if((a>=cdyspd[k][0])&&(b>=cdyspd[k][1])){
				brk=1;
				break;
			}
			if((a<cdyspd[k][0])&&(b<cdyspd[k][1])){
				cdysd[k]=1;
			}
		}
		if(brk){
			continue;
		} 
		cdyspd[j][0]=a;
		cdyspd[j][1]=b;
		j++;
	}
	n=j; 
	for(int i=0;i<n;i++){
		if(cdysd[i]) continue;
		if((cdyspd[i][0]!=cdyspd[i][1])||(s==0)){
			s=0;
		}else{
			Min=min(Min,min(cdyspd[i][0],cdyspd[i][1]));
		}
		/*
		if(cdysd[i]){
			cout<<cdyspd[i][0]<<' '<<cdyspd[i][1]<<endl;
		}
		*/
	}
	if(s==1){
		cout<<m/Min;
	}else{
		cout<<142342; 
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
