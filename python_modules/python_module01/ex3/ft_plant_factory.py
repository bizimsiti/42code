class Plant:
    def __init__(self, name: str, height: float, plant_age: int):
        self.name = name.capitalize()
        self.height = height
        self.plant_age = plant_age

    def grow(self, growth_rate) -> None:
        self.height = round(self.height + growth_rate, 1)

    def show(self) -> None:
        print(
            f"Created: {self.name}: {self.height:.1f}cm, {self.plant_age} days old")


if __name__ == "__main__":
    rose = Plant("rose", 25, 30)
    oak = Plant("oak", 200, 365)
    cactus = Plant("cactus", 5, 90)
    sunflower = Plant("sunflower", 80, 45)
    fern = Plant("fern", 15, 120)
    print("=== Plant Factory Output ===")

rose.show()
oak.show()
cactus.show()
sunflower.show()
fern.show()
