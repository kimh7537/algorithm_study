#include <bits/stdc++.h>
using namespace std;

int n, n2;
int mi = 1e9;
int arr[24][24];
int visited[24];
vector<int> v, v2;

int calculate(){
	int res1 = 0;
	int res2 = 0;
	for(int i = 0 ; i < v.size() ; i++){
		for(int j = 0 ; j < v.size() ; j++){
			res1 += arr[v[i]][v[j]];
			res2 += arr[v2[i]][v2[j]];
		}
	}
	return abs(res1 - res2);
}

void makeCombination(int depth){
	if(v.size() == n2){
		for(int i = 0 ; i < n ; i++){
			if(visited[i] == 0){
				v2.push_back(i);
			}
		}
		
		mi = min(mi, calculate());
		
		v2.clear();
		return;
	}
	
	for(int i = depth ; i < n ; i++){
		v.push_back(i);
		visited[i] = 1;
		makeCombination(i + 1);
		v.pop_back();
		visited[i] = 0;
	}
}

int main(){
	
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		for(int j = 0 ; j < n ; j++){
			cin >> arr[i][j];
		}
	}

	n2 = n / 2;
	
	makeCombination(0);
    
    cout << mi << "\n";
    
    return 0;
}