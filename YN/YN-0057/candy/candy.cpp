#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>

using namespace std;

#define AN 3

bool max_heap_than1(vector<int>* a, vector<int>* b){
    if ((*a)[1] == (*a)[2] && (*b)[1] == (*b)[2]){
        return (*a)[1] >= (*b)[1];
    }
    else if ((*b)[1] == (*b)[2]){
        return false;
    }
    else if ((*a)[1] == (*a)[2]){
        return true;
    } else {
        int d1 = (*a)[1] - (*a)[2];
        int d2 = (*b)[1] - (*b)[2];
        if ((*a)[1] == (*b)[1]){
            return (*a)[2] > (*b)[2];
        }
        else {
            return d1 > d2;
        };
    };
};



int main(void){
    int cnt = 0;
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n,m = 0;
    scanf("%d %d", &n, &m);
    vector<vector<int>*> d = vector<vector<int>*>();
    for (int i = 0 ; i < n; i++){
         d.push_back(new vector<int>(3));
         scanf("%d %d", &(*d.at(i))[1], &(*d.at(i))[2]);
         (*d.at(i))[0] = i;
    };
    make_heap(d.begin(), d.end(), &max_heap_than1);

    int max_same = 0;

    while (true){
        vector<int>* final_r = d.at(0);
        m -= (*final_r)[1];
        if (m < 0){
            break;
        } else if (m == 0){
            cnt += 1;
            break;
        } else {
            cnt += 1;
        }
        int tmp = (*final_r)[1];
        (*final_r)[1] = (*final_r)[2];
        (*final_r)[2] = tmp;
        make_heap(d.begin(), d.end(), &max_heap_than1);
    };
    cout << cnt << endl;
    return 0;
}
