#include<bits/stdc++.h>
using namespace std;

int n,m;
int candy[100010][3];
int minnum,minpos,minone;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	minnum=2000000010;
	candy[1][2]=2;
	for(int i=1;i<=n;i++){
		candy[i][2]=2; 
		cin>>candy[i][0]>>candy[i][1];
		if((candy[i][0]+candy[i][1])<minnum){
			minnum=candy[i][0]+candy[i][1];
			minpos=i;
		}
	}
	int numm=m/minnum;
	int remain=m%minnum;
	int minprice=100000000;
	int ans=0;
	while(remain>=0){//2 «1∫≈Ã«,1 «2∫≈Ã« 
		minprice=100000000;
		for(int i=1;i<=n;i++){
			if(candy[i][2]%2==0){
				if(candy[i][0]<minprice){
					minprice=min(minprice,candy[i][0]);
					minpos=i;
				}

			}
			else{
				if(candy[i][1]<minprice){
					minprice=min(minprice,candy[i][1]);
					minpos=i;
				}
			}	
		}
		if(candy[minpos][2]==2){
			candy[minpos][2]=1;
		}
		else{
			candy[minpos][2]=2;
		}
		remain=remain-minprice;
		if(remain<=0)break;
		ans=ans+1;
	}
	cout<<numm*2+ans;
	
	return 0;
} 
