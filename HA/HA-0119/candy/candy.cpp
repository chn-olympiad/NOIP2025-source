#include<bits/stdc++.h>
//#include<iostream>
//#include<vector>
using namespace std;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,ans;
	long long m;
	
	cin>>n>>m;
	int x,y;
	int cheep=1e9+5,mina=1e9+5,a,minI[100005],aI;
	memset(minI,0,sizeof(minI));
	
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		if(x<cheep)
			cheep=x;
		minI[i]=x;
		if(x+y<mina){
			mina=x+y;
			a=i;
		}
	}
	
	if(m<cheep) cout<<0;
	if(m>=cheep && m<mina){
		sort(minI+1,minI+n+1);
		do{
			++ans;
			m-=minI[ans];
		}while(m>=0);
		--ans;
	}
	if(m>=mina){
		int addI=minI[a],addII;
		minI[a]=1e9+5;
		sort(minI+1,minI+n+1);
		int rul=mina/2;
		bool jud=0,judo;
		while(++ans){
			if(m<0)
				break;
			if(minI[ans]>rul){
				addII=minI[ans];
				jud=1;
				break;
			}
			else
				m-=minI[ans];
		}
		ans--;
		if(jud==1){
			ans+=(m/mina)*2;
			m-=(m/mina)*mina;
			if(m>=addI){
				ans++;
				m-=addI;
			}
			if(m>=addII)
				ans++;
		}
	}
	cout<<ans;
//		for(int i=1;i<=n;i++){
//	//		cout<<minI[i]<<" ";
//			if(minI[i]+sumI>mina){
//				nI=i-1;
//				break;
//			}
//		}
	return 0;
}
