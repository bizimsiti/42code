def ft_seed_inventory(seed_type: str, quantity: int, unit: str) -> None:
    cap_seed_type=seed_type.capitalize()
    if unit == "packets":
        message_string =f"{quantity} packets available"
    elif unit == "grams":
        message_string = f"{quantity} grams total"
    elif unit == "area":
        message_string = f"covers {quantity} square meters"
    else:
        message_string = "Unknown unit type"
    print(f"{cap_seed_type}: {message_string}")

ft_seed_inventory("karpuz",40,123)