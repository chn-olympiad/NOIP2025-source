#include<bits/stdc++.h>
using namespace std;
int C, T;
int sq(int a, int b){
	int ans= 1;
	for (;b > 0; b --){
		ans*=a;
	}
	return ans;
}
int main(){
	freopen("sale1.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	for(int R = 0; R < T; T++){
		int cndNum, mny;
		int cndPrc[5009];
		int prcNow[5009], apw[5009];
		int cndSortI[5009], apwSortI[5009];
		int ans =0;
		cin >> cndNum >> mny;
		for (int i = 0; i < cndNum; i ++){
			
		cout << cndNum;
		/*
			//cout << 1;
			cin >> cndPrc[i];
			cndPrc[i] *= 2;
			cndSortI[i + 1] = i;
			for (int j = i; j >= 0; j --){
				
				if (cndPrc[cndSortI[j]] < cndPrc[cndSortI[j+1]]){
					int t = cndSortI[j+1];
					cndSortI[j+1] = cndSortI[j];
					cndSortI[j] = t;
				}
				cout << i;
			}
			
			
			
		}
		for (int sw = 0; sw < sq(2, cndNum); sw ++){
			for (int i = 0; i < cndNum; i ++){
				prcNow[i] = (sw>>i)&1 + 1;
				apw[i] = cndPrc[i] / prcNow[i];
				apwSortI[i + 1] = i;
				for (int j = i; j >= 0; j --){
					if (apw[apwSortI[j]] < apw[apwSortI[j+1]]){
						int t = apwSortI[j+1];
						apwSortI[j+1] = apwSortI[j];
						apwSortI[j] = t;
					}
				}
				int money = mny;
				int value = 0;
				for (int i = 0; ;i ++){
					if(money < cndPrc[apwSortI[i]]){
						break;
					}
					else{
						money -= prcNow[apwSortI[i]];
						value += cndPrc[apwSortI[i]];
					}
				}
				money = mny;
				int value2 = 0;
				for (int i = 0; ;i ++){
					if(money < cndPrc[cndSortI[i]]){
						break;
					}
					else{
						money -= prcNow[cndSortI[i]];
						value2 += cndPrc[cndSortI[i]];
					}
				}
				if( value >= value2){
					ans ++;
				}
			}
			
			
		}
		cout << ans%998244353 << endl;
		*/
	}
	return 0;
}

