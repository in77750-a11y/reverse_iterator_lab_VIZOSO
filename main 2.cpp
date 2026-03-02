//
//  main.cpp
//  reverse iterator
//
//  Created by Andres Vizoso on 3/1/26.
//


#include <iostream>

using namespace std;

class vec {
  
    int* arr;
    int size;
    int capacity;
    
public:
    
    class iterator{
    private:
        int* ptr;
        
    public:
        iterator(int* p){
            ptr = p;
        }
        
        int& operator*(){
            return *ptr;
        }
        
        int& operator[](int indx){
            return *(ptr + indx);
        }
        
//        iterator operator+(int x){
//            return iterator(ptr + x);
//        }
        
        iterator& operator++(){
            ++ptr;
            //return ptr;
            return *this;
        }
        
        iterator operator++(int){
            iterator old = *this;
            ptr++;
            return old;
        }
        
        iterator& operator--(){
            --ptr;
            //return ptr;
            return *this;
        }
        
        iterator operator--(int){
            iterator old = *this;
            ptr--;
            return old;
        }
        
        iterator operator-(int x){
                    return iterator(ptr + x);
        }
        
        bool operator==(iterator other){
            return ptr == other.ptr;
        }
        
        bool operator!=(iterator other){
            return ptr != other.ptr;
        }
        
    };
    
    class Reverse_iterator{
    private:
        int* ptr;
        
    public:
        Reverse_iterator(int* p){
            ptr = p;
        }
        
        int& operator*(){
            return *ptr;
        }
        
        int& operator[](int indx){
            return *(ptr - indx);
        }
        
        Reverse_iterator operator+(int x){
            return Reverse_iterator(ptr - x);
        }
        
        Reverse_iterator& operator++(){
            --ptr;
            //return ptr;
            return *this;
        }
        
        Reverse_iterator operator++(int){
            Reverse_iterator old = *this;
            ptr--;
            return old;
        }
        
        Reverse_iterator& operator--(){
            ++ptr;
            //return ptr;
            return *this;
        }
        
        Reverse_iterator operator--(int){
            Reverse_iterator old = *this;
            ptr++;
            return old;
        }
        
        Reverse_iterator operator-(int x){
            return Reverse_iterator(ptr + x);
        }
        
        bool operator==(Reverse_iterator other){
            return ptr == other.ptr;
        }
        
        bool operator!=(Reverse_iterator other){
            return ptr != other.ptr;
        }
        
    };
    
    
    
    iterator begin() {
        return iterator(arr);
    }
    
    iterator end(){
        return iterator(arr + size);
    }
    
    Reverse_iterator rbegin(){
        return Reverse_iterator(arr + size);
    }
    
    Reverse_iterator rend(){
        return Reverse_iterator(arr);
    }
    
    
    vec(int _size){
        arr = new int [_size];
        size = _size;
        capacity = size;
        //cout << "Constructed!" << endl;
    }
    
    ~vec(){
        delete[] arr;
        //cout << "Destructed!" << endl;
    }
    
    int get_size(){
        return size;
    }
    
    int get_capacity(){
        return capacity;
    }
    
    void push_back(int x){
        if(size < capacity){
            arr[size] = x;
            size++;
        }
        else{
            int* new_arr = new int[capacity * 2];
            for (int i = 0; i < size; i++){
                new_arr[i] = arr[i];
            }
            new_arr[size] = x;
            size++;
            capacity *= 2;
            
            delete [] arr;
            
            arr = new_arr;
            //cout << "Resize to " << capacity << endl;
        }
    }
    
    int& at(int idx){
        return arr[idx];
    }
    
    int& operator[](int indx){
        return arr[indx];
    }
    
    
    
};


int main(){
    
    
    
    vec v = vec(10);
    
    for(int i = 0; i < v.get_size(); i++){
        v[i] = i;
    }
    
    vec::iterator start = v.begin();
    
    vec::iterator end = v.end();
    
    
    
    //*start = 123;
    //cout << *start << endl;
    
    for(; start != end; ++start){
        //cout << start[i] << endl;
        //cout << *(start + i) << endl;
        cout << *start << endl;
        
        //start++;
        //++start;
    }
    
    cout << endl;
    {
        
        vec v = vec(10);
        
        for(int i = 0; i < v.get_size(); i++){
            v[i] = i;
        }
        
        vec::Reverse_iterator rstart = v.rbegin();
        
        vec::Reverse_iterator rend = v.rend();
        
        
        
        for(; rstart != rend; ++rstart){
            //cout << start[i] << endl;
            //cout << *(start + i) << endl;
            
            cout << *rstart << endl;
            
            //start++;
            //++start;
        }
    }
    
    cout << endl;

    
    //    for(int& x: v){
    //        //x+= 10;
    //        cout << x << endl;
    //    }
    
    for(auto start = v.begin(); start != v.end(); ++start){
        int& x = *start;
        
        x += 10;
        cout << x << endl;
    }
    
}
