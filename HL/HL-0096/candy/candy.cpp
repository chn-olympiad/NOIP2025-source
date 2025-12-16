#include<bits/stdc++.h>
using namespace std;

vector<long long> dan;
vector<long long> ou;
int ans1=0,ans2=0;
long long n=0,m=0,he=0;



void isbest(int x,int y){
    while(he<m){
    	he=he+dan[x]+ou[y];
    	ans1 += 2;
    	if(he>m) {
    		he=0,ans1=0,x++,y++;
    		for(int j=0;j<x;j++){
    			he=he+dan[j];
    			ans1++;
			}
		}
	}
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
    cin>>n>>m;
    dan.resize(n);
    ou.resize(n);
    for(int i=0;i<n;i++){
    	cin>>dan[i]>>ou[i];
	}
	isbest(0,0);
	cout<<ans1<<endl;
	return 0;
}