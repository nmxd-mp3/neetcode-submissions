class DynamicArray {
public:
    int cap;
    int size;
    int* arr;
    DynamicArray(int capacity) {
        cap = capacity;
        size = 0;
        arr = new int[cap];

    }

    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i] = n;
    }

    void pushback(int n) {
        if (size >= cap)
            resize();
        arr[size] = n;
        size++;
    }

    int popback() {
        int back = arr[size - 1];
        size--;
        return back;
    }

    void resize() {
        int* new_arr = new int[cap * 2];
        cap *= 2;
        for (int i = 0; i < size; i++) {
            new_arr[i] = arr[i];
        }
        int* tmp = arr;
        arr = new_arr;
        delete[] tmp;
    }

    int getSize() {
        return size;
    }

    int getCapacity() {
        return cap;
    }
};
