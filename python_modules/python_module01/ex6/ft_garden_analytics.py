class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self._name = name.capitalize()
        self._height = height
        self._age = age

    def grow(self, growth_rate: float) -> None:
        self._height = round(self._height + growth_rate, 1)

    def age(self) -> None:
        self._age += 1

    def show(self) -> None:
        print(f"{self._name}: {self._height:.1f}cm, {self._age} days old")
        
    @staticmethod
    def check_year(age: int) -> bool:
        return True if age > 365 else False

    @classmethod
    def create_anonymous(cls) -> Plant:
        unknown = cls("Unknown plant", 0.0, 0)
        return unknown


if __name__ == "__main__":
    rose = Plant("rose",24,14)
    print(f" nedir sonuc -> {Plant.check_year(366)}")
    unknown = Plant.create_anonymous()
    unknown.show()
    