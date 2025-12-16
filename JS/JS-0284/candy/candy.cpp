#include<bits/stdc++.h>
using namespace std;

int n;
long long ans;
long long PairBuyNum,PairBuyLeft,PairBuyPrice,SingleBuyPriceRecord,SingleBuyNumRecord;
long long SingleBuyNumAns,SingleBuyPriceAns;
long long m;
int price0[100015];
//long long num[100005];
long long sum[100005];

int main(){
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x;
		cin>>price0[i]>>x;
		sum[i]=price0[i]+x;
	}
	sort(sum+1,sum+1+n);
	sort(price0+1,price0+1+n);
	PairBuyPrice=sum[1];
	PairBuyLeft=m%PairBuyPrice;
	PairBuyNum=m/PairBuyPrice*2;//mei cheng 2
	long long check=0;
	long long newbuy=0,Change=0,jian=0,changerecord=0;//xinmaidedange yaotihuande
	for(int i=1;i<=n;i++){
		if(PairBuyLeft>=price0[i]){
			SingleBuyNumRecord++;
			//SingleBuyNumAns++;
			PairBuyLeft-=price0[i];
			check+=price0[i];
			if(PairBuyLeft>0)SingleBuyPriceRecord=-PairBuyLeft;
			continue;
		}
		newbuy++;
		SingleBuyPriceRecord+=price0[i];
		check+=price0[i];
		if(check>m)break;
		Change=newbuy-(SingleBuyPriceRecord+PairBuyPrice-1)/PairBuyPrice*2;
		if(Change>changerecord){
			changerecord=Change;
			//cout<<Change<<" "<<newbuy<<"\n";
		}
	}
	//cout<<PairBuyNum<<" "<<SingleBuyNumRecord<<" "<<changerecord<<"\n";
	ans=PairBuyNum+SingleBuyNumRecord+changerecord;
	cout<<ans;
	return 0;
}