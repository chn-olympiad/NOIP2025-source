#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
//	cout << "¼ÇµÃfreopen" << endl;

	int cndKnd, mny;
	int cndPrc[100009][2];
	int sumList[100009], sumMinId = 0, nxtMinId = 0, nxtMin2Id = 0;
	bool nxtPrc[100009];
	memset(nxtPrc, 0, sizeof nxtPrc);
	cin >> cndKnd >> mny;
	for (int i = 0; i < cndKnd; i ++){
		cin >> cndPrc[i][0] >> cndPrc[i][1];

		sumList[i] = cndPrc[i][0] + cndPrc[i][1];
		if (sumList[i] < sumList[sumMinId]){
			sumMinId = i;
		}
		if (cndPrc[i][0] < cndPrc[nxtMinId][0]){
			nxtMinId = i;
		}
		else if(cndPrc[i][0] == cndPrc[nxtMinId][0] && cndPrc[i][1] < cndPrc[nxtMinId][1]){
			nxtMinId = i;
		}
		else if (cndPrc[i][0] < cndPrc[nxtMin2Id][0]){
			nxtMin2Id = i;
		}
		else if(cndPrc[i][0] == cndPrc[nxtMin2Id][0] && cndPrc[i][1] < cndPrc[nxtMin2Id][1]){
			nxtMin2Id = i;
		}
	}

	int cnt = 0, moneyLeft = mny;
	while (moneyLeft >= 0){
		//cout <<sumList[sumMinId];
		if (moneyLeft >= sumList[sumMinId] && sumList[sumMinId] < cndPrc[nxtMin2Id][0]+cndPrc[nxtMinId][0]){
			moneyLeft -= sumList[sumMinId];
			cnt +=2;

		}
		else{
			moneyLeft -= cndPrc[nxtMinId][0];
			int t = cndPrc[nxtMinId][0];
			cndPrc[nxtMinId][0] = cndPrc[nxtMinId][1];
			cndPrc[nxtMinId][1] = t;
			cnt ++;
		}

		for (int i = 0; i < cndKnd; i ++){
			if (cndPrc[i][0] < cndPrc[nxtMinId][0]){
				nxtMinId = i;
			}
			else if(cndPrc[i][0] == cndPrc[nxtMinId][0] && cndPrc[i][1] <= cndPrc[nxtMinId][1]){
				nxtMinId = i;
			}
			else if (cndPrc[i][0] < cndPrc[nxtMin2Id][0]){
				nxtMin2Id = i;
			}
			else if(cndPrc[i][0] == cndPrc[nxtMin2Id][0] && cndPrc[i][1] <= cndPrc[nxtMin2Id][1]){
				nxtMin2Id = i;
			}

		}
	}

	cnt --;
	cout << cnt;

	/*
	for (int i = 0; i < cndKnd; i ++){
		cin >> cndPrc[i][0] >> cndPrc[i][1];
		sumList[i] = cndPrc[i][0] + cndPrc[i][1];
		if (sumMinId == 0 || sumList[i] < sumList[sumMinId]){
			sumMinId = i;
		}
		if (cndPrc[nxtMinId][nxtPrc[nxtMinId]] > cndPrc[i][nxtPrc[i]]){
			nxtMinId = i;
		}
	}
	int cnt = 0, moneyLeft = mny;
	while (moneyLeft >= 0){

		cout << moneyLeft << nxtPrc[nxtMinId] << endl;
		moneyLeft -= cndPrc[nxtMinId][nxtPrc[nxtMinId]];
		nxtPrc[nxtMinId] += 1;
		cnt ++;
		for (int i = 0; i < cndKnd; i ++){
			if (cndPrc[nxtMinId][nxtPrc[nxtMinId]] > cndPrc[i][nxtPrc[i]]){
				nxtMinId = i;
			}
			else if (cndPrc[nxtMinId][nxtPrc[nxtMinId]] == cndPrc[i][nxtPrc[i]]){
				if (cndPrc[nxtMinId][(nxtPrc[nxtMinId]+1)%2] > cndPrc[i][(nxtPrc[i]+1)%2]){
					nxtMinId = i;
				}
			}
		}
	}
	cnt --;
	cout << cnt;
	*/
	return 0;
}

