#include <bits/stdc++.h>
using namespace std;
struct candy{
	int xi;
	int yi;
};
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	long long tem;
	cin>>n;
	cin>>m;
	tem=m;
	candy candys[100010];
	bool con[100010]={0};
	int minnaver=2000000000;
	for(int i=1;i<=n;i++){
		cin>>candys[i].xi>>candys[i].yi;
		if(float(candys[i].xi+candys[i].yi)/2<minnaver){
			minnaver=float(candys[i].xi+candys[i].yi)/2;
		}
	}
	long long sum=0;
	while (tem>0){
		int minn=2000000000;
		int flag;
		for(int i=1;i<=n;i++){
		if(con[i]==0){
			if(minn>candys[i].xi){
				minn=candys[i].xi;
				flag=i;
			}
		}
		else{
			if(minn>candys[i].yi){
				minn=candys[i].yi;
				flag=i;
		            }
		        } 
        }
        if((minnaver>=minn)||(minnaver*2>tem)){
        	tem=tem-minn;
        	if(tem<0){
        	break;
		    }
		    sum=sum+1;
            con[flag]=!con[flag];
		}
		else{
			tem=tem-minnaver*2;
			sum=sum+2;
		}
    }
    cout<<sum;
	return 0;
}
