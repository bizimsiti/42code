class Plant:
    total_growth = 0.0

    def __init__(
            self, name: str, height: float, plant_age: int, growth_rate: float
            ):
        self.name = name.capitalize()
        self.height = height
        self.plant_age = plant_age
        self.growth_rate = growth_rate

    def show(self) -> None:
        print(f"Growth this week: {self.total_growth}cm")

    def week_summary(self, day: int) -> None:
        print(f"=== Day {day} ===")
        print(f"{self.name}: {self.height}cm, {self.plant_age} days old")

    def grow(self) -> None:
        self.height = round(self.height + self.growth_rate, 1)

    def age(self) -> None:
        self.plant_age += 1

    def week_growth(self) -> None:
        print("=== Garden Plant Growth ===")
        print(f"{self.name}: {self.height:.1f}cm, {self.plant_age} days old")
        i = 1
        while i <= 7:
            self.grow()
            self.age()
            self.week_summary(i)
            self.total_growth += self.growth_rate
            i += 1


if __name__ == "__main__":
    rose = Plant("rose", 25, 30, 0.8)
    rose.week_growth()
    rose.show()
    int()
