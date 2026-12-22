class Plant:
    def __init__(self, name: str, height: float, age: int):
        self._name = name.capitalize()
        if height < 0:
            print(f"{self._name}: Error, height can't be negative")
            self._height = 0.0
        else:
            self._height = height
        if age < 0:
            print(f"{self._name}: Error, age can't be negative")
            self._age = 0
        else:
             self._age = age
        print(f"Plant created: {self._name}: {self._height:.1f}cm, {self._age} days old")
    def get_age(self) ->int:
        return self._age

    def get_height(self) -> float:
         return self._height

    def set_age(self,age):
        if(age<0):
            print(f"{self._name}: Error, age can't be negative")
            print("Height update rejected")
        else:
             self._age = age
             print(f"Age updated: {self._age} days")

    def set_height(self,height):
            if(height<0):
                print(f"{self._name}: Error, age can't be negative")
                print("Height update rejected")
            else:
                 self._height = height
                 print(f"Height updated: {self._height}")

    def grow(self, growth_rate) -> None:
        self._height = round(self._height + growth_rate, 1)

    def show(self) -> None:
        print(f"Current state: {self._name}: {self._height:.1f}cm, {self._age} days old")

if __name__ == "__main__":
     print("=== Garden Security System ===")
     rose = Plant("rose",25,10)
     rose.set_age(12)
     rose.show()