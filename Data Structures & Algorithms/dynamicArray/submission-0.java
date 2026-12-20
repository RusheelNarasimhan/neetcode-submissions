class DynamicArray {
    private int[] data;
    private int size;
    private int capacity;

    public DynamicArray(int capacity) {
        this.capacity = capacity;
        this.size =0;
         this.data = new int[capacity];

    }

    public int get(int i) {
        if (i < 0 || i >= size) {
            throw new IndexOutOfBoundsException("Index: " + i);
        }
        return data[i];

    }

    public void set(int i, int n) {
        if (i < 0 || i >= size) {
            throw new IndexOutOfBoundsException("Index: " + i);
        }
        data[i] = n;

    }

    public void pushback(int n) {
        if(size==capacity)
        {
            resize();
        }
        data[size]=n;
        size++;

    }

    public int popback() {
        size--;
        return data[size];

    }

    private void resize() {
        int[] newData = new int[capacity*2];
        if(data==null){}
        else{
            for(int i=0;i<capacity;i++)
            {
                newData[i]=data[i];
            }
        }
        data= newData;
        capacity*=2;

    }

    public int getSize() {
        return size;

    }

    public int getCapacity() {
        return capacity;

    }
}
