#include<iostream>
#include<vector>

int findMin(const std::vector<int>& list){
	int min = list[0];
	for (int i = 0; i< list.size(); i++){
		if (min > list[i]){min = list[i];}
	}
	return min;
}

int main(){
	int count;
	std::vector<int> list;

	std::cout<<"Введите кол-во эл списка\n";
	std::cin>>count;

	for (int i = 0; i< count; i++){
		int number;
		std::cin>>number;
		list.push_back(number);
	}

	std::cout<<"Минимальное число: " << findMin(list)<<std::endl;
	
	return 0;

	


}
