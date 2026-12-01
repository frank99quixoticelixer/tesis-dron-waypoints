import math

RAD = math.pi / 180.0
R_EARTH = 6378137.0

def local_to_gps(lat0_deg, lon0_deg, alt0_m, east_m, north_m, up_m):
    lat0 = lat0_deg * RAD
    d_lat = north_m / R_EARTH
    d_lon = east_m / (R_EARTH * max(math.cos(lat0), 1e-9))
    lat = lat0_deg + d_lat / RAD
    lon = lon0_deg + d_lon / RAD
    alt = alt0_m + up_m
    return lat, lon, alt
