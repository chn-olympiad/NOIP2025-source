#include<bits/stdc++.h>
using namespace std;
long long ji[100005],ou[100005],shuang[100005],beiyong[100005],beiyong_i[100005];
int jo[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long by_x=0;
	long long n,number=0;
	long long m,smallest=1e18,small_i=0;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		jo[i]=0;
		cin>>ji[i]>>ou[i];
		shuang[i]=ji[i]+ou[i];
		if(shuang[i]<=smallest){
			smallest=shuang[i];
			small_i=i;
		}
	}
	for(int i=0;i<n;i++){
		if(i==small_i){
			continue;
		}
		if(ji[i]*2<=smallest){
			beiyong[by_x]=ji[i];
			beiyong_i[by_x++]=i;
		}
	}
	sort(beiyong,beiyong+by_x);
	for(int i=0;i<by_x;i++){
		if(m>=beiyong[i]){
			m-=beiyong[i];
			jo[beiyong_i[i]]=1;
			number++;
		}
	}
	int x;
	by_x=0;
	x=m/smallest;
	m-=smallest*x;
	number+=(2*x);
	for(int i=0;i<n;i++){
		if(jo[i]==0){
			if(ji[i]<=m){
				beiyong[by_x]=ji[i];
				beiyong_i[by_x++]=i;
			}
		}
		else{
			if(ou[i]<=m){
				beiyong[by_x]=ji[i];
				beiyong_i[by_x++]=i;
			}
		}
	}
	sort(beiyong,beiyong+by_x);
	for(int i=0;i<by_x;i++){
		if(m>=beiyong[i]){
			m-=beiyong[i];
			jo[beiyong_i[i]]=1-jo[i];
			number++;
		}
	}
	cout<<number;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
